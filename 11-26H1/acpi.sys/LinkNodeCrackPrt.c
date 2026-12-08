/*
 * XREFs of LinkNodeCrackPrt
 * Callers:
 *     IrqArbAddAllocation
 *     IrqArbGetNextAllocationRange
 *     IrqArbpFindSuitableRangePci
 * Callees:
 *     __security_check_cookie
 *     ACPIWriteEventLogEntry
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPkgDataElement
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     FreeDataBuffs
 *     LinkNodeFindByNsObj
 *     LinkNodepAddAttachedDevice
 *     LinkNodepGetFilter
 *     memset
 *     PcisuppGetBusSlotNumber
 *     PcisuppGetParentPdo
 *     PcisuppGetProgConfigHeader
 *     PcisuppGetRoutingInfo
 *     PcisuppSetRoutingInfo
 *     RtlStringCchPrintfW
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_i
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall LinkNodeCrackPrt(_DEVICE_OBJECT *a1, _QWORD *a2, _DWORD *a3, char a4)
{
  __int64 *v4; // r13
  _DRIVER_OBJECT *v8; // rax
  __int64 result; // rax
  int v10; // r15d
  int v11; // ebx
  KIRQL v12; // di
  __int64 v13; // r12
  _QWORD *Filter; // rax
  _QWORD *v15; // r14
  __int64 *v16; // rdi
  unsigned int v17; // r12d
  unsigned int v18; // edi
  char v19; // r15
  int v20; // edi
  unsigned __int64 v21; // rdx
  int v22; // eax
  unsigned __int8 v23; // di
  int v24; // eax
  int v25; // ecx
  __int64 *v26; // r15
  int ProgConfigHeader; // r14d
  _QWORD *Pool2; // rdi
  KIRQL v29; // r12
  _QWORD *v30; // rax
  _QWORD *v31; // r14
  _DWORD *v32; // rcx
  _QWORD *v33; // r15
  char v34[8]; // [rsp+28h] [rbp-D8h]
  char v36[4]; // [rsp+34h] [rbp-CCh] BYREF
  int v37; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  STRING v39; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING String; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  __int128 v43; // [rsp+90h] [rbp-70h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-60h]
  PCSZ v45; // [rsp+B0h] [rbp-50h]
  _OWORD v46[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-28h]
  __int128 v48; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp+0h]
  __int128 v51; // [rsp+108h] [rbp+8h] BYREF
  char v52[16]; // [rsp+118h] [rbp+18h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  __int128 v54; // [rsp+130h] [rbp+30h] BYREF
  __int128 v55; // [rsp+140h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+50h]
  _OWORD v57[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v58; // [rsp+178h] [rbp+78h]
  _DWORD v59[16]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v60[3]; // [rsp+1C0h] [rbp+C0h] BYREF
  wchar_t *Buffer; // [rsp+1D8h] [rbp+D8h]
  WCHAR SourceString[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v63; // [rsp+1F0h] [rbp+F0h]
  WCHAR v64[8]; // [rsp+1F8h] [rbp+F8h] BYREF
  int v65; // [rsp+208h] [rbp+108h]
  wchar_t pszDest[20]; // [rsp+210h] [rbp+110h] BYREF

  *(_QWORD *)&UnicodeString.Length = a3;
  *(_QWORD *)&DestinationString.Length = a2;
  v4 = 0LL;
  v53 = 0LL;
  v50 = 0LL;
  v45 = 0LL;
  *(_QWORD *)&String.Length = 0LL;
  *(_QWORD *)&v39.Length = 0LL;
  v37 = 0;
  v51 = 0LL;
  *(_OWORD *)v52 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  memset(v59, 0, sizeof(v59));
  *a2 = 0LL;
  v56 = 0LL;
  v47 = 0LL;
  v58 = 0LL;
  v8 = (_DRIVER_OBJECT *)AcpiDriverObject;
  *a3 = 0;
  *(_DWORD *)v36 = 0;
  v54 = 0LL;
  v55 = 0LL;
  memset(v46, 0, sizeof(v46));
  memset(v57, 0, sizeof(v57));
  v38 = 0LL;
  if ( a1->DriverObject == v8 && (*((_DWORD *)a1->DeviceExtension + 2) & 0x2000000) != 0 )
  {
    return 3221226021LL;
  }
  if ( PcisuppGetRoutingInfo(a1, &v38) >= 0 )
  {
    *a2 = v38;
    *a3 = DWORD2(v38);
    return 0LL;
  }
  if ( (int)PcisuppGetProgConfigHeader((__int64)a1, (__int64)v59) < 0 )
  {
    return 3221226021LL;
  }
  LOBYTE(v10) = BYTE1(v59[15]);
  result = PcisuppGetParentPdo((__int64)a1, &v39);
  if ( (int)result >= 0 )
  {
    result = PcisuppGetBusSlotNumber((__int64)a1, 0LL, (int *)v36, 0LL, 0LL);
    if ( (int)result >= 0 )
    {
      v11 = *(_DWORD *)v36;
      while ( 1 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v13 = *(_QWORD *)&v39.Length;
        Filter = (_QWORD *)LinkNodepGetFilter(*(_QWORD *)(RootDeviceExtension + 768), *(__int64 *)&v39.Length);
        v15 = Filter;
        if ( Filter )
        {
          ObfReferenceObject(Filter);
        }
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v12);
        if ( v15 )
        {
          v16 = *(__int64 **)(v15[8] + 760LL);
          ObfDereferenceObject(v15);
          v4 = AMLIGetNamedChild(v16, 1414680671);
          if ( v4 )
          {
            break;
          }
        }
        result = PcisuppGetProgConfigHeader(v13, (__int64)v59);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( BYTE2(v59[2]) == 4 )
        {
          v10 = ((v11 & 0x1F) + (unsigned __int8)v10 - 1) % 4 + 1;
        }
        else
        {
          if ( BYTE2(v59[2]) != 7 )
          {
            return 3221225473LL;
          }
          LOBYTE(v10) = BYTE1(v59[15]);
        }
        result = PcisuppGetBusSlotNumber(v13, 0LL, &v37, 0LL, (__int64)v4);
        if ( (int)result >= 0 )
        {
          v11 = v37;
          result = PcisuppGetParentPdo(v13, &v39);
          if ( (int)result >= 0 )
          {
            continue;
          }
        }
        return result;
      }
      v45 = 0LL;
      v50 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      v17 = 0;
      if ( (int)AMLIEvalNameSpaceObject(v4, (__int64)v57, 0, 0LL) < 0 )
      {
        v18 = -1073741275;
        goto LABEL_24;
      }
      v19 = v10 - 1;
      v36[0] = 0;
      v20 = v11 & 0x1F;
      v37 = v20;
      while ( (int)AMLIEvalPkgDataElement((__int64)v57, v17, (__int64)v46) >= 0 )
      {
        if ( (int)AMLIEvalPkgDataElement((__int64)v46, 0, (__int64)&v51) >= 0 )
        {
          v21 = *(_QWORD *)v52;
          if ( v20 == *(unsigned __int16 *)&v52[2] )
          {
            if ( *(_WORD *)v52 != 0xFFFF )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_i(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x14u,
                  0xAu,
                  (LPGUID)&WPP_27c747d966ad35cece80159593e08d4b_Traceguids,
                  *(_QWORD *)v52);
                v21 = *(_QWORD *)v52;
              }
              dword_14008BD48 = 0;
              ::pszDest[0] = 0;
              v11 = v11 & 0xFFFFFF00 | (32 * (v21 & 7)) | (v21 >> 16) & 0x1F;
              v18 = -1073741811;
              FreeDataBuffs((__int64)&v51, 1uLL);
              dword_14008BD48 = 0;
              ::pszDest[0] = 0;
              FreeDataBuffs((__int64)v46, 1uLL);
LABEL_24:
              AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
              if ( a4 )
              {
                Buffer = 0LL;
                v65 = 0;
                v63 = 0;
                v39 = 0LL;
                *(_OWORD *)v64 = 0LL;
                String = 0LL;
                *(_OWORD *)SourceString = 0LL;
                DestinationString = 0LL;
                UnicodeString = 0LL;
                RtlStringCchPrintfW(pszDest, 0x14uLL, L"IRQARB");
                RtlInitUnicodeString(&DestinationString, SourceString);
                RtlInitUnicodeString(&String, v64);
                if ( RtlIntegerToUnicodeString(v11 & 0x1F, 0, &DestinationString) >= 0
                  && RtlIntegerToUnicodeString((unsigned __int8)v11 >> 5, 0, &String) >= 0 )
                {
                  v60[0] = pszDest;
                  v60[1] = SourceString;
                  v60[2] = v64;
                  if ( v18 == -1073741811 )
                  {
                    ACPIWriteEventLogEntry(-1073414135, (__int64)v60, 3u);
                  }
                  else if ( v18 == -1073741772 )
                  {
                    RtlInitAnsiString(&v39, v45);
                    RtlAnsiStringToUnicodeString(&UnicodeString, &v39, 1u);
                    Buffer = UnicodeString.Buffer;
                    ACPIWriteEventLogEntry(-1073414136, (__int64)v60, 4u);
                    RtlFreeUnicodeString(&UnicodeString);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_s(
                        WPP_GLOBAL_Control->AutoLogContext,
                        2u,
                        0x14u,
                        0xBu,
                        (GUID *)&WPP_27c747d966ad35cece80159593e08d4b_Traceguids,
                        v45);
                    }
                  }
                  else
                  {
                    ACPIWriteEventLogEntry(-1073414138, (__int64)v60, 3u);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v34 = v11;
                      WPP_RECORDER_SF_D(
                        WPP_GLOBAL_Control->AutoLogContext,
                        2u,
                        0x14u,
                        0xCu,
                        (LPGUID)&WPP_27c747d966ad35cece80159593e08d4b_Traceguids,
                        *(_QWORD *)v34);
                    }
                  }
                }
              }
              return v18;
            }
            if ( (int)AMLIEvalPkgDataElement((__int64)v46, 1u, (__int64)&v54) >= 0 )
            {
              if ( (_BYTE)v55 == v19 )
              {
                v22 = AMLIEvalPkgDataElement((__int64)v46, 2u, (__int64)&v43);
                v23 = v36[0];
                if ( v22 >= 0 )
                {
                  v23 = 1;
                }
                v24 = AMLIEvalPkgDataElement((__int64)v46, 3u, (__int64)&v48);
                v25 = v23;
                v20 = v37;
                if ( v24 >= 0 )
                {
                  v25 = 1;
                }
                *(_DWORD *)v36 = v25;
              }
              dword_14008BD48 = 0;
              ::pszDest[0] = 0;
              FreeDataBuffs((__int64)&v54, 1uLL);
            }
          }
          dword_14008BD48 = 0;
          ::pszDest[0] = 0;
          FreeDataBuffs((__int64)&v51, 1uLL);
        }
        dword_14008BD48 = 0;
        ::pszDest[0] = 0;
        FreeDataBuffs((__int64)v46, 1uLL);
        if ( v36[0] )
        {
          break;
        }
        ++v17;
      }
      dword_14008BD48 = 0;
      ::pszDest[0] = 0;
      FreeDataBuffs((__int64)v57, 1uLL);
      v18 = -1073741275;
      if ( !v36[0] )
      {
        goto LABEL_24;
      }
      if ( WORD1(v43) == 2 && v45 )
      {
        if ( (int)AMLIGetNameSpaceObject(v45, v4, &String, 0) < 0 )
        {
          v18 = -1073741772;
          goto LABEL_24;
        }
        v26 = *(__int64 **)&DestinationString.Length;
        ProgConfigHeader = LinkNodeFindByNsObj(*(__int64 *)&String.Length, *(__int64 **)&DestinationString.Length);
        if ( ProgConfigHeader >= 0 )
        {
          *(_QWORD *)&v38 = *v26;
          DWORD2(v38) = 0;
          BYTE12(v38) = 0;
          PcisuppSetRoutingInfo(a1, (__int64)&v38);
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'IpcA');
          if ( Pool2 )
          {
            v29 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
            v30 = (_QWORD *)LinkNodepGetFilter(*(_QWORD *)(RootDeviceExtension + 768), (__int64)a1);
            v31 = v30;
            if ( v30 )
            {
              ObfReferenceObject(v30);
            }
            KeReleaseSpinLock(&AcpiDeviceTreeLock, v29);
            if ( v31 )
            {
              Pool2[2] = *(_QWORD *)(v31[8] + 760LL);
              ObfDereferenceObject(v31);
            }
            else
            {
              Pool2[2] = 0LL;
            }
            Pool2[6] = a1;
            *((_DWORD *)Pool2 + 8) = v11;
            Pool2[3] = v4;
            ProgConfigHeader = PcisuppGetProgConfigHeader((__int64)a1, (__int64)v59);
            if ( ProgConfigHeader >= 0 )
            {
              *((_DWORD *)Pool2 + 9) = v59[0];
              *((_DWORD *)Pool2 + 10) = v59[11];
            }
            LinkNodepAddAttachedDevice(*v26, (__int64 **)Pool2);
            goto LABEL_69;
          }
        }
      }
      else if ( WORD1(v48) == 1 )
      {
        v32 = *(_DWORD **)&UnicodeString.Length;
        ProgConfigHeader = 0;
        v33 = *(_QWORD **)&DestinationString.Length;
        BYTE12(v38) = 2;
        **(_DWORD **)&UnicodeString.Length = v49;
        *(_QWORD *)&v38 = 0LL;
        *v33 = 0LL;
        DWORD2(v38) = *v32;
        PcisuppSetRoutingInfo(a1, (__int64)&v38);
      }
      else
      {
        ProgConfigHeader = -1073741701;
      }
      AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
LABEL_69:
      dword_14008BD48 = 0;
      ::pszDest[0] = 0;
      FreeDataBuffs((__int64)&v43, 1uLL);
      dword_14008BD48 = 0;
      ::pszDest[0] = 0;
      FreeDataBuffs((__int64)&v48, 1uLL);
      return (unsigned int)ProgConfigHeader;
    }
  }
  return result;
}
