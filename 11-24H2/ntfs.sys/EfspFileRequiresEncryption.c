/*
 * XREFs of EfspFileRequiresEncryption
 * Callers:
 *     EfsFileRequiresEncryption
 *     EfsOpenEncryptOnCloseFile
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EdpEnforcementLog_FileRequiresEncryption
 *     EdppBuildExclusionsList
 *     EdppIsExcludedName
 *     EdppIsExcludedPath
 *     EdppIsProcessLocalSystem
 *     EdppReadExclusions
 *     EfspFreeFilePathExtension
 *     EfspGetFilePathExtension
 *     EfspGetRequestorProcessName
 *     EfspTraceLogAssert
 *     SrpCreateEnterpriseId
 *     SrpDeleteEnterpriseId
 *     SrpGetEnterpriseContext
 */

__int64 __fastcall EfspFileRequiresEncryption(
        __int64 a1,
        _IRP *a2,
        char a3,
        unsigned __int16 *a4,
        int a5,
        _BYTE *a6,
        __int64 a7)
{
  int IsProcessLocalSystem; // esi
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  char v13; // al
  _QWORD *CurrentThreadTeb; // rax
  _QWORD *v15; // r15
  wchar_t *v16; // r14
  wchar_t *v17; // r15
  wchar_t *v18; // rax
  const WCHAR *v19; // r13
  const WCHAR *v20; // rdx
  void *v21; // r12
  const WCHAR *v22; // rdx
  char v23; // r9
  __int64 v24; // r8
  __int64 v26; // [rsp+30h] [rbp-198h] BYREF
  __int64 v27; // [rsp+38h] [rbp-190h]
  __int64 v28; // [rsp+40h] [rbp-188h] BYREF
  UNICODE_STRING *v29; // [rsp+48h] [rbp-180h] BYREF
  int v30; // [rsp+50h] [rbp-178h]
  __int64 v31; // [rsp+58h] [rbp-170h]
  void *v32; // [rsp+60h] [rbp-168h] BYREF
  UNICODE_STRING v33; // [rsp+70h] [rbp-158h] BYREF
  __int64 v34; // [rsp+80h] [rbp-148h]
  _IRP *v35; // [rsp+88h] [rbp-140h]
  wchar_t *Str; // [rsp+90h] [rbp-138h] BYREF
  unsigned __int16 *v37; // [rsp+98h] [rbp-130h]
  PVOID P; // [rsp+A0h] [rbp-128h] BYREF
  PVOID v39; // [rsp+A8h] [rbp-120h] BYREF
  UNICODE_STRING v40; // [rsp+B0h] [rbp-118h] BYREF
  UNICODE_STRING v41; // [rsp+C0h] [rbp-108h] BYREF
  UNICODE_STRING v42; // [rsp+D0h] [rbp-F8h] BYREF
  _IRP *v43; // [rsp+E0h] [rbp-E8h]
  unsigned __int16 *v44; // [rsp+E8h] [rbp-E0h]
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-D8h] BYREF
  __int128 v46; // [rsp+100h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+110h] [rbp-B8h] BYREF
  UNICODE_STRING *v48; // [rsp+130h] [rbp-98h]
  __int64 v49; // [rsp+138h] [rbp-90h]
  _QWORD v50[2]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v51[16]; // [rsp+150h] [rbp-78h] BYREF
  char *v52; // [rsp+160h] [rbp-68h]
  __int64 v53; // [rsp+168h] [rbp-60h]
  UNICODE_STRING *v54; // [rsp+170h] [rbp-58h]
  __int64 v55; // [rsp+178h] [rbp-50h]

  v37 = a4;
  v35 = a2;
  LODWORD(v27) = a5;
  HIDWORD(v26) = a5;
  v43 = a2;
  v44 = a4;
  *(_QWORD *)&v40.Length = a6;
  v31 = a7;
  *(_QWORD *)&v33.Length = a7;
  IsProcessLocalSystem = 0;
  v29 = 0LL;
  *(_WORD *)((char *)&v26 + 1) = 0;
  v32 = 0LL;
  Str = 0LL;
  DestinationString = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  v46 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v34 = 0LL;
  v11 = 0LL;
  v28 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_140098050 || !qword_140098060) && KeGetCurrentIrql() )
  {
    goto LABEL_38;
  }
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, (_BYTE *)&v26 + 2);
  if ( IsProcessLocalSystem < 0 )
  {
    goto LABEL_38;
  }
  if ( BYTE2(v26) )
  {
    goto LABEL_38;
  }
  IsProcessLocalSystem = SrpGetEnterpriseContext(
                           (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                           &v28);
  v30 = IsProcessLocalSystem;
  v11 = v28;
  if ( IsProcessLocalSystem < 0 )
  {
    goto LABEL_38;
  }
  v12 = *(_QWORD *)(v28 + 8) & 0xALL;
  if ( (*(_QWORD *)(v28 + 8) & 3) != 0 || (v13 = 1, !*(_DWORD *)(v28 + 4)) )
  {
    v13 = 0;
  }
  if ( v12 != 10 )
  {
    if ( !v13 )
    {
      goto LABEL_38;
    }
    v15 = (_QWORD *)v31;
    goto LABEL_17;
  }
  CurrentThreadTeb = PsGetCurrentThreadTeb();
  if ( CurrentThreadTeb )
  {
    v10 = CurrentThreadTeb[740];
    v34 = v10;
  }
  v15 = (_QWORD *)v31;
  if ( v10 == 3644083109LL )
  {
LABEL_17:
    if ( *(_DWORD *)(v11 + 4) )
    {
      IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v11 + 24), *(_WORD *)(v11 + 18), &v29);
      if ( IsProcessLocalSystem >= 0 )
      {
        BYTE1(v26) = 1;
        if ( !qword_140098050 || !qword_140098060 )
        {
          RtlInitUnicodeString(
            &DestinationString,
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
          if ( !qword_140098050 )
          {
            RtlInitUnicodeString(&v41, L"EdpExcludedExtensions");
            v33 = v41;
            v40 = DestinationString;
            if ( (int)EdppReadExclusions(&v40, &v33, (__int64)&v39, (__int64)&v42) >= 0 )
            {
              ExAcquireFastMutex(&stru_140098018);
              if ( !qword_140098050 )
              {
                EdppBuildExclusionsList((__int64)&v42, &qword_140098050, (unsigned int *)&dword_140098058);
              }
              ExReleaseFastMutex(&stru_140098018);
            }
          }
          if ( !qword_140098060 )
          {
            RtlInitUnicodeString(&v41, L"EdpExcludedPaths");
            v42 = v41;
            v33 = DestinationString;
            if ( (int)EdppReadExclusions(&v33, &v42, (__int64)&P, (__int64)&v46) >= 0 )
            {
              ExAcquireFastMutex(&stru_140098018);
              if ( !qword_140098060 )
              {
                EdppBuildExclusionsList((__int64)&v46, &qword_140098060, (unsigned int *)&dword_140098068);
              }
              ExReleaseFastMutex(&stru_140098018);
            }
            if ( !qword_140098060 )
            {
              goto LABEL_70;
            }
          }
        }
        if ( !EdppIsExcludedPath((__int64)a4) )
        {
LABEL_70:
          if ( !qword_140098050 || !EdppIsExcludedName(a4) )
          {
            *a6 = 1;
            if ( v15 )
            {
              *v15 = v29;
              BYTE1(v26) = 0;
            }
          }
        }
      }
    }
    else
    {
      IsProcessLocalSystem = -1073741811;
      EfspTraceLogAssert(v12, 5, 0x14Fu, 0xC000000D);
    }
  }
LABEL_38:
  if ( *a6 )
  {
    v16 = 0LL;
    EfspGetFilePathExtension((__int64)a4, &v32);
    EfspGetRequestorProcessName(v35, &Str);
    v17 = Str;
    if ( Str )
    {
      v18 = wcsrchr(Str, 0x5Cu);
      v16 = v18;
      if ( v18 )
      {
        if ( *v18 == 92 )
        {
          v16 = v18 + 1;
        }
      }
    }
    if ( (unsigned int)dword_140096288 <= 5 )
    {
      v19 = L"NA";
      v21 = v32;
    }
    else
    {
      LOBYTE(v26) = a5;
      v48 = (UNICODE_STRING *)&v26;
      v49 = 1LL;
      v19 = L"NA";
      v20 = L"NA";
      v21 = v32;
      if ( v32 )
      {
        v20 = (const WCHAR *)v32;
      }
      tlgCreate1Sz_wchar_t((__int64)v50, v20);
      v22 = L"NA";
      if ( v16 )
      {
        v22 = v16;
      }
      tlgCreate1Sz_wchar_t((__int64)v51, v22);
      HIDWORD(v26) = IsProcessLocalSystem;
      v52 = (char *)&v26 + 4;
      v53 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_140074F58, 0LL, 0LL, 6u, &v47, v26, v27);
    }
    if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
    {
      *(_QWORD *)&v33.Length = 1LL;
      v48 = &v33;
      v49 = 8LL;
      LOBYTE(v26) = v23;
      v50[0] = &v26;
      v50[1] = 1LL;
      if ( v16 )
      {
        v19 = v16;
      }
      tlgCreate1Sz_wchar_t((__int64)v51, v19);
      HIDWORD(v26) = IsProcessLocalSystem;
      v52 = (char *)&v26 + 4;
      v53 = 4LL;
      *(_QWORD *)&v40.Length = 0x1000000LL;
      v54 = &v40;
      v55 = 8LL;
      tlgWriteAgg((__int64)&dword_140096250, (unsigned __int8 *)dword_140074FCA, v24, 7u, &v47);
    }
    EdpEnforcementLog_FileRequiresEncryption(v37, &v29->Length, a5, v11, IsProcessLocalSystem);
    if ( v21 )
    {
      EfspFreeFilePathExtension(v21);
    }
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 'TsfE');
    }
  }
  if ( BYTE1(v26) )
  {
    SrpDeleteEnterpriseId(v29);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 0);
  }
  if ( v11 )
  {
    SrpDeleteEnterpriseId((void *)v11);
  }
  return (unsigned int)IsProcessLocalSystem;
}
