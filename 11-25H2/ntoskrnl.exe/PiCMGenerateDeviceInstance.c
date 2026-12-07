/*
 * XREFs of PiCMGenerateDeviceInstance
 * Callers:
 *     PiCMCreateDevice
 * Callees:
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmGetDeviceStatus
 *     _CmValidateDeviceName
 *     _PnpCtxRegSetValue
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCatExW
 *     RtlStringCchCopyExW
 *     RtlStringCchLengthW
 *     RtlStringCchPrintfExW
 *     RtlUpcaseUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiCMGenerateDeviceInstance(NTSTRSAFE_PCWSTR pszSrc, char a2, wchar_t *a3, int a4)
{
  char v4; // r12
  HANDLE v8; // rdi
  int inited; // ebx
  NTSTRSAFE_PCWSTR i; // rdx
  wchar_t v11; // cx
  NTSTRSAFE_PWSTR *v12; // r9
  NTSTRSAFE_PWSTR *v13; // r9
  wchar_t *Pool2; // rsi
  int v15; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  size_t *pcchRemaining; // [rsp+20h] [rbp-50h]
  size_t *pcchRemaininga; // [rsp+20h] [rbp-50h]
  ULONG dwFlags; // [rsp+28h] [rbp-48h]
  ULONG dwFlagsa; // [rsp+28h] [rbp-48h]
  int v24; // [rsp+40h] [rbp-30h] BYREF
  int v25; // [rsp+44h] [rbp-2Ch] BYREF
  int v26; // [rsp+48h] [rbp-28h] BYREF
  HANDLE v27; // [rsp+50h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+58h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  int v30; // [rsp+C0h] [rbp+50h] BYREF
  size_t v31; // [rsp+C8h] [rbp+58h] BYREF

  LODWORD(v31) = a4;
  v4 = 0;
  *a3 = 0;
  v26 = 0;
  v25 = 0;
  v24 = 0;
  v30 = 0;
  v27 = 0LL;
  DestinationString = 0LL;
  v8 = 0LL;
  inited = RtlStringCchLengthW(pszSrc, 0xC8uLL, &pcchLength);
  if ( inited >= 0 )
  {
    for ( i = pszSrc; ; ++i )
    {
      v11 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (unsigned __int16)(v11 - 33) > 0x5Eu || v11 == 44 || v11 == 92 )
      {
        return (unsigned int)-1073741773;
      }
    }
    inited = RtlStringCchCopyExW(a3, 0xC8uLL, L"Root", 0LL, 0LL, 0x800u);
    if ( inited >= 0 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, a3);
      if ( inited >= 0 )
      {
        inited = RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
        if ( inited >= 0 )
        {
          inited = RtlStringCchCatExW(a3, 0xC8uLL, L"\\", v12, pcchRemaining, dwFlags);
          if ( inited >= 0 )
          {
            inited = RtlStringCchCatExW(a3, 0xC8uLL, pszSrc, v13, pcchRemaininga, dwFlagsa);
            if ( inited >= 0 )
            {
              Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '4pnP');
              if ( !Pool2 )
              {
                return (unsigned int)-1073741670;
              }
              v15 = 0;
              while ( 1 )
              {
                if ( v8 )
                {
                  ZwClose(v8);
                  v8 = 0LL;
                  v27 = 0LL;
                }
                inited = RtlStringCchPrintfExW(Pool2, 0xC8uLL, 0LL, 0LL, 0x800u, L"%s\\%04u");
                if ( inited < 0 )
                {
                  break;
                }
                if ( (int)CmGetDeviceStatus(*(__int64 *)&PiPnpRtlCtx, Pool2, 0, &v26, &v25, &v24, (unsigned int)a3) < 0 )
                {
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
                  LOBYTE(v31) = 0;
                  v4 = 1;
                  inited = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, (__int64)Pool2, 131078, &v27, &v31, 0);
                  if ( inited < 0 )
                  {
                    v8 = v27;
                    goto LABEL_35;
                  }
                  if ( (_BYTE)v31 )
                  {
                    v8 = v27;
                    inited = CmValidateDeviceName(v17, Pool2);
                    if ( inited < 0 || (inited = RtlStringCchCopyExW(a3, 0xC8uLL, Pool2, 0LL, 0LL, 0x800u), inited < 0) )
                    {
                      CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, Pool2, 0);
                    }
                    else if ( a2 )
                    {
                      v30 = 1;
                      inited = PnpCtxRegSetValue(v18, v8, L"Phantom", 4u, &v30, 4u);
                    }
                    goto LABEL_34;
                  }
                  ExReleaseResourceLite(&PnpRegistryDeviceResource);
                  KeLeaveCriticalRegion();
                  v8 = v27;
                  v4 = 0;
                }
                if ( (unsigned int)++v15 > 0x270F )
                {
                  inited = -2147483622;
LABEL_34:
                  if ( !v4 )
                  {
                    break;
                  }
LABEL_35:
                  ExReleaseResourceLite(&PnpRegistryDeviceResource);
                  KeLeaveCriticalRegion();
                  break;
                }
                v4 = 0;
              }
              if ( v8 )
              {
                ZwClose(v8);
              }
              ExFreePoolWithTag(Pool2, '4pnP');
            }
          }
        }
      }
    }
  }
  if ( inited == -2147483643 )
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)inited;
}
