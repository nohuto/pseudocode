/*
 * XREFs of PiCMOpenObjectKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _PnpCreateObject
 *     _PnpOpenObjectRegKey
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMReturnHandleResultData
 *     ZwClose
 */

__int64 __fastcall PiCMOpenObjectKey(_DWORD *a1, unsigned int a2, _OWORD *a3, unsigned int a4, int a5, _DWORD *a6)
{
  KPROCESSOR_MODE PreviousMode; // r13
  int v9; // ebx
  int v10; // ebx
  int v11; // edi
  NTSTATUS v12; // eax
  PVOID v13; // rbx
  __int64 v15; // rcx
  PVOID Object; // [rsp+48h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-11h] BYREF
  HANDLE v18; // [rsp+58h] [rbp-9h] BYREF
  __int128 v19; // [rsp+60h] [rbp-1h] BYREF
  ACCESS_MASK DesiredAccess[4]; // [rsp+70h] [rbp+Fh]
  __int128 v21; // [rsp+80h] [rbp+1Fh]

  Handle = 0LL;
  v18 = 0LL;
  *a6 = 0;
  v19 = 0LL;
  *(_OWORD *)DesiredAccess = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v21 = 0LL;
  v9 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v19);
  if ( v9 < 0 )
  {
    goto LABEL_21;
  }
  if ( !*(_QWORD *)DesiredAccess || DWORD1(v19) || DWORD1(v21) || !a3 || a4 < 0x10 )
  {
    goto LABEL_29;
  }
  v10 = 6;
  if ( SDWORD2(v19) > 6 )
  {
    switch ( DWORD2(v19) )
    {
      case 0x10001:
        v10 = 7;
        break;
      case 0x10002:
        v10 = 8;
        break;
      case 0x10003:
        v10 = 9;
        break;
      case 0x10004:
        v10 = 10;
        break;
      case 0x10005:
        v10 = 11;
        break;
      default:
        goto LABEL_29;
    }
    if ( PiDrvDbCtx )
    {
      if ( (unsigned int)(v10 - 5) > 1 )
      {
        goto LABEL_12;
      }
      goto LABEL_31;
    }
LABEL_29:
    v11 = -1073741811;
    goto LABEL_18;
  }
  if ( DWORD2(v19) == 6 )
  {
    goto LABEL_31;
  }
  if ( DWORD2(v19) != 1 )
  {
    switch ( DWORD2(v19) )
    {
      case 2:
        v10 = 2;
        goto LABEL_12;
      case 3:
        v10 = 4;
        goto LABEL_12;
      case 4:
        v10 = 3;
        goto LABEL_31;
      case 5:
        v10 = 5;
LABEL_31:
        if ( (_DWORD)v21 == 1 )
        {
          goto LABEL_10;
        }
LABEL_12:
        v11 = PnpOpenObjectRegKey(
                *(_QWORD **)&PiPnpRtlCtx,
                *(unsigned __int16 **)DesiredAccess,
                v10,
                DesiredAccess[3],
                0,
                (__int64)&Handle);
        if ( v11 == -1073741772 )
        {
          if ( (_DWORD)v21 != 1 )
          {
            goto LABEL_18;
          }
          if ( !PiAuDoesClientHaveAccess(2u) )
          {
            v11 = -1073741790;
            goto LABEL_18;
          }
          v11 = PnpCreateObject(v15, *(__int64 *)DesiredAccess, v10, DesiredAccess[3], &Handle);
        }
        if ( v11 >= 0 )
        {
          Object = 0LL;
          v12 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
          v13 = Object;
          v11 = v12;
          if ( v12 >= 0 )
          {
            v11 = ObOpenObjectByPointer(
                    Object,
                    0x440u,
                    0LL,
                    DesiredAccess[3],
                    (POBJECT_TYPE)CmKeyObjectType,
                    PreviousMode,
                    &v18);
          }
          if ( v13 )
          {
            ObfDereferenceObject(v13);
          }
        }
        goto LABEL_18;
    }
    goto LABEL_29;
  }
LABEL_10:
  v11 = -1073741637;
LABEL_18:
  v9 = PiCMReturnHandleResultData(v11, (__int64)v18, SDWORD2(v21), a3, a4, a6);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v9 < 0 && v18 )
  {
    ObCloseHandle(v18, PreviousMode);
  }
LABEL_21:
  if ( *(_QWORD *)DesiredAccess && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag(*(PVOID *)DesiredAccess, 0);
  }
  return (unsigned int)v9;
}
