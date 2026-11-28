/*
 * XREFs of EfspFileRequiresEncryption @ 0x140217024
 * Callers:
 *     EfsFileRequiresEncryption @ 0x14012A5E0 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x140216E30 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     SrpGetEnterpriseContext @ 0x140033330 (SrpGetEnterpriseContext.c)
 *     SrpDeleteEnterpriseId @ 0x1400336A8 (SrpDeleteEnterpriseId.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     SrpCreateEnterpriseId @ 0x140059F4C (SrpCreateEnterpriseId.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EdppBuildExclusionsList @ 0x14012B724 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x14012B990 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x14012BA64 (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x14012BAB0 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x14012BE28 (EdppReadExclusions.c)
 *     EfspFreeFilePathExtension @ 0x14012D8E8 (EfspFreeFilePathExtension.c)
 *     EfspGetFilePathExtension @ 0x14012D910 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x14012DA14 (EfspGetRequestorProcessName.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x140130B2C (EdpEnforcementLog_FileRequiresEncryption.c)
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
  char v26; // [rsp+30h] [rbp-198h] BYREF
  char v27; // [rsp+31h] [rbp-197h]
  _BYTE v28[2]; // [rsp+32h] [rbp-196h] BYREF
  _DWORD v29[3]; // [rsp+34h] [rbp-194h] BYREF
  __int64 v30; // [rsp+40h] [rbp-188h]
  _UNICODE_STRING *v31; // [rsp+48h] [rbp-180h] BYREF
  int v32; // [rsp+50h] [rbp-178h]
  __int64 v33; // [rsp+58h] [rbp-170h]
  void *v34; // [rsp+60h] [rbp-168h] BYREF
  _UNICODE_STRING v35; // [rsp+70h] [rbp-158h] BYREF
  __int64 v36; // [rsp+80h] [rbp-148h]
  _IRP *v37; // [rsp+88h] [rbp-140h]
  wchar_t *Str; // [rsp+90h] [rbp-138h] BYREF
  unsigned __int16 *v39; // [rsp+98h] [rbp-130h]
  PVOID P; // [rsp+A0h] [rbp-128h] BYREF
  PVOID v41; // [rsp+A8h] [rbp-120h] BYREF
  _UNICODE_STRING v42; // [rsp+B0h] [rbp-118h] BYREF
  _UNICODE_STRING v43; // [rsp+C0h] [rbp-108h] BYREF
  _UNICODE_STRING v44; // [rsp+D0h] [rbp-F8h] BYREF
  _IRP *v45; // [rsp+E0h] [rbp-E8h]
  unsigned __int16 *v46; // [rsp+E8h] [rbp-E0h]
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-D8h] BYREF
  __int128 v48; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v49[32]; // [rsp+110h] [rbp-B8h] BYREF
  _UNICODE_STRING *v50; // [rsp+130h] [rbp-98h]
  __int64 v51; // [rsp+138h] [rbp-90h]
  _QWORD v52[2]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v53[16]; // [rsp+150h] [rbp-78h] BYREF
  _DWORD *v54; // [rsp+160h] [rbp-68h]
  __int64 v55; // [rsp+168h] [rbp-60h]
  _UNICODE_STRING *v56; // [rsp+170h] [rbp-58h]
  __int64 v57; // [rsp+178h] [rbp-50h]

  v39 = a4;
  v37 = a2;
  v29[1] = a5;
  v29[0] = a5;
  v45 = a2;
  v46 = a4;
  *(_QWORD *)&v42.Length = a6;
  v33 = a7;
  *(_QWORD *)&v35.Length = a7;
  IsProcessLocalSystem = 0;
  v31 = 0LL;
  v27 = 0;
  v28[0] = 0;
  v34 = 0LL;
  Str = 0LL;
  DestinationString = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v41 = 0LL;
  v48 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v36 = 0LL;
  v11 = 0LL;
  v30 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_140098050 || !qword_140098060) && KeGetCurrentIrql() )
    goto LABEL_38;
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v28);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_38;
  if ( v28[0] )
    goto LABEL_38;
  IsProcessLocalSystem = SrpGetEnterpriseContext(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL);
  v32 = IsProcessLocalSystem;
  v11 = v30;
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_38;
  v12 = *(_QWORD *)(v30 + 8) & 0xALL;
  if ( (*(_QWORD *)(v30 + 8) & 3) != 0 || (v13 = 1, !*(_DWORD *)(v30 + 4)) )
    v13 = 0;
  if ( v12 != 10 )
  {
    if ( !v13 )
      goto LABEL_38;
    v15 = (_QWORD *)v33;
    goto LABEL_17;
  }
  CurrentThreadTeb = PsGetCurrentThreadTeb();
  if ( CurrentThreadTeb )
  {
    v10 = CurrentThreadTeb[740];
    v36 = v10;
  }
  v15 = (_QWORD *)v33;
  if ( v10 == 3644083109LL )
  {
LABEL_17:
    if ( *(_DWORD *)(v11 + 4) )
    {
      IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v11 + 24), *(_WORD *)(v11 + 18), &v31);
      if ( IsProcessLocalSystem >= 0 )
      {
        v27 = 1;
        if ( !qword_140098050 || !qword_140098060 )
        {
          RtlInitUnicodeString(
            &DestinationString,
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
          if ( !qword_140098050 )
          {
            RtlInitUnicodeString(&v43, L"EdpExcludedExtensions");
            v35 = v43;
            v42 = DestinationString;
            if ( (int)EdppReadExclusions(&v42, &v35, (__int64)&v41, (__int64)&v44) >= 0 )
            {
              ExAcquireFastMutex(&stru_140098018);
              if ( !qword_140098050 )
                EdppBuildExclusionsList((__int64)&v44, &qword_140098050, (unsigned int *)&dword_140098058);
              ExReleaseFastMutex(&stru_140098018);
            }
          }
          if ( !qword_140098060 )
          {
            RtlInitUnicodeString(&v43, L"EdpExcludedPaths");
            v44 = v43;
            v35 = DestinationString;
            if ( (int)EdppReadExclusions(&v35, &v44, (__int64)&P, (__int64)&v48) >= 0 )
            {
              ExAcquireFastMutex(&stru_140098018);
              if ( !qword_140098060 )
                EdppBuildExclusionsList((__int64)&v48, &qword_140098060, (unsigned int *)&dword_140098068);
              ExReleaseFastMutex(&stru_140098018);
            }
            if ( !qword_140098060 )
              goto LABEL_70;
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
              *v15 = v31;
              v27 = 0;
            }
          }
        }
      }
    }
    else
    {
      IsProcessLocalSystem = -1073741811;
      EfspTraceLogAssert(v12, 5, 335, -1073741811);
    }
  }
LABEL_38:
  if ( *a6 )
  {
    v16 = 0LL;
    EfspGetFilePathExtension((__int64)a4, &v34);
    EfspGetRequestorProcessName(v37, &Str);
    v17 = Str;
    if ( Str )
    {
      v18 = wcsrchr(Str, 0x5Cu);
      v16 = v18;
      if ( v18 )
      {
        if ( *v18 == 92 )
          v16 = v18 + 1;
      }
    }
    if ( (unsigned int)dword_140096288 <= 5 )
    {
      v19 = (const WCHAR *)L"NA";
      v21 = v34;
    }
    else
    {
      v26 = a5;
      v50 = (_UNICODE_STRING *)&v26;
      v51 = 1LL;
      v19 = (const WCHAR *)L"NA";
      v20 = (const WCHAR *)L"NA";
      v21 = v34;
      if ( v34 )
        v20 = (const WCHAR *)v34;
      tlgCreate1Sz_wchar_t((__int64)v52, v20);
      v22 = (const WCHAR *)L"NA";
      if ( v16 )
        v22 = (const WCHAR *)v16;
      tlgCreate1Sz_wchar_t((__int64)v53, v22);
      v29[0] = IsProcessLocalSystem;
      v54 = v29;
      v55 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140096288,
        byte_140074F58,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v49);
    }
    if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
    {
      *(_QWORD *)&v35.Length = 1LL;
      v50 = &v35;
      v51 = 8LL;
      v26 = v23;
      v52[0] = &v26;
      v52[1] = 1LL;
      if ( v16 )
        v19 = (const WCHAR *)v16;
      tlgCreate1Sz_wchar_t((__int64)v53, v19);
      v29[0] = IsProcessLocalSystem;
      v54 = v29;
      v55 = 4LL;
      *(_QWORD *)&v42.Length = 0x1000000LL;
      v56 = &v42;
      v57 = 8LL;
      tlgWriteAgg((__int64)&dword_140096250, (unsigned __int8 *)dword_140074FCA, v24, 7u, (PEVENT_DATA_DESCRIPTOR)v49);
    }
    EdpEnforcementLog_FileRequiresEncryption(v39, &v31->Length, a5, v11, IsProcessLocalSystem);
    if ( v21 )
      EfspFreeFilePathExtension(v21);
    if ( v17 )
      ExFreePoolWithTag(v17, 0x54736645u);
  }
  if ( v27 )
    SrpDeleteEnterpriseId(v31);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v41 )
    ExFreePoolWithTag(v41, 0);
  if ( v11 )
    SrpDeleteEnterpriseId((void *)v11);
  return (unsigned int)IsProcessLocalSystem;
}
