/*
 * XREFs of GetSortNode @ 0x180020C00
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpW @ 0x1800116C0 (lstrcmpW.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     StrCmpLogicalW @ 0x180012310 (StrCmpLogicalW.c)
 *     StrCmpNW @ 0x1800123F0 (StrCmpNW.c)
 *     VerpQueryValue @ 0x1800125A0 (VerpQueryValue.c)
 *     StrChrIW @ 0x180012C20 (StrChrIW.c)
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     StrStrW @ 0x1800132F0 (StrStrW.c)
 *     FindNLSString @ 0x1800134C0 (FindNLSString.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     SortCompareString @ 0x180020A30 (SortCompareString.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     lstrcmpiW @ 0x180023100 (lstrcmpiW.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     SortFindString @ 0x18009DF20 (SortFindString.c)
 *     GetNLSVersionHelper @ 0x1800FCCA8 (GetNLSVersionHelper.c)
 *     SortIsDefinedString @ 0x1800FFC40 (SortIsDefinedString.c)
 *     IsValidNLSVersion @ 0x180141160 (IsValidNLSVersion.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetSortVersionDllTableEntry @ 0x180022F5C (GetSortVersionDllTableEntry.c)
 *     CreateSortVersionDllTableEntry @ 0x180022FA4 (CreateSortVersionDllTableEntry.c)
 *     AddSortVersionDllTableEntry @ 0x1800230C0 (AddSortVersionDllTableEntry.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     GetSortHashValue @ 0x180090530 (GetSortHashValue.c)
 *     CleanupSortVersionDllTableEntry @ 0x18009058C (CleanupSortVersionDllTableEntry.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PVOID __fastcall GetSortNode(__int16 *a1, __int64 a2, __int64 a3)
{
  __m128i *v3; // rdi
  int v5; // esi
  __int64 *m128i_i64; // rcx
  __int64 *v7; // rax
  __int32 v8; // eax
  PVOID result; // rax
  char *v10; // rax
  signed __int64 v11; // rsi
  __int64 v12; // r14
  int v13; // esi
  __int16 *v14; // rcx
  int jj; // eax
  unsigned __int32 v16; // r13d
  __int32 *v17; // rsi
  __int64 v18; // rax
  unsigned int v19; // r13d
  int v20; // r11d
  __int16 *v21; // r10
  __int16 *kk; // r9
  signed int v23; // r8d
  __int16 v24; // dx
  __int16 v25; // cx
  unsigned __int32 v26; // ecx
  __m128i *v27; // r9
  int v28; // r13d
  __int64 NamedLocaleHashNode; // rax
  __int64 v30; // rdx
  __int64 v31; // r13
  __int64 SortVersionDllTableEntry; // rsi
  __int64 v33; // r14
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  _WORD *v37; // rax
  __int64 mm; // r8
  ULONG IsImpersonating; // ecx
  int v40; // ebx
  __int16 v41; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v43; // rbx
  NTSTATUS v44; // r14d
  HANDLE v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 n; // rdx
  HANDLE *NlsCache; // rbx
  _QWORD *v50; // rbx
  __int64 v51; // rcx
  __int64 i; // r15
  int v53; // edx
  __int64 *v54; // r9
  __int64 v55; // rax
  int v56; // eax
  LOGICAL (__cdecl *v57)(PRTL_RUN_ONCE, PVOID, PVOID *); // rdx
  _RTL_RUN_ONCE *v58; // rcx
  __int64 v59; // rbx
  __int64 m; // rdx
  int GlobalizationUserModelType; // eax
  NTSTATUS v62; // eax
  __int64 v63; // rcx
  WCHAR *v64; // rax
  const WCHAR *v65; // rbx
  __int64 v66; // rdx
  WCHAR *v67; // r8
  WCHAR *v68; // rax
  int v69; // eax
  HANDLE v70; // r14
  const WCHAR *v71; // rbx
  __int64 v72; // rdx
  __int16 v73; // ax
  struct _CSR_CAPTURE_BUFFER *v74; // rax
  struct _CSR_CAPTURE_BUFFER *v75; // r12
  NTSTATUS v76; // r14d
  HANDLE v77; // rbx
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 ii; // rdx
  ULONG v81; // ecx
  int v82; // r12d
  _DWORD *v83; // r14
  __int64 SortHashValue; // rdx
  int v85; // r10d
  signed __int64 v86; // rbx
  volatile signed __int64 *v87; // rcx
  unsigned __int64 v88; // rdx
  volatile signed __int64 *v89; // rcx
  int i1; // edx
  __int64 v91; // r8
  signed int v92; // r10d
  signed int v93; // r10d
  signed int v94; // edx
  signed int v95; // eax
  const wchar_t *v96; // r10
  __int16 *j; // r9
  int v98; // edx
  int v99; // r12d
  __int64 v100; // rcx
  __int64 k; // rdx
  __int16 *v102; // r13
  _WORD *nn; // r9
  __int16 v104; // dx
  __int16 v105; // cx
  __int16 v106; // cx
  _DWORD *v107; // rax
  int v108; // eax
  NTSTATUS v109; // eax
  WCHAR *v110; // rax
  __int64 v111; // rcx
  int v112; // eax
  __int64 v113; // rdx
  const WCHAR *v114; // r8
  WCHAR *v115; // r9
  WCHAR *v116; // rax
  int v117; // eax
  NTSTATUS v118; // eax
  WCHAR *v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rdx
  WCHAR *v122; // r8
  WCHAR *v123; // rax
  int v124; // eax
  int v125; // eax
  int v126; // eax
  int v127; // eax
  NTSTATUS v128; // eax
  ULONG v129; // ecx
  HANDLE v130; // rax
  int v131; // eax
  HANDLE *Heap; // rax
  HANDLE *v133; // rax
  __int128 v134; // xmm0
  __int64 v135; // rax
  NTSTATUS v136; // ebx
  HANDLE v137; // rcx
  void *v138; // rbx
  NTSTATUS v139; // r14d
  HANDLE v140; // rcx
  void *v141; // r14
  NTSTATUS v142; // ebx
  HANDLE v143; // rcx
  void *v144; // rbx
  PSID *v145; // r14
  int v146; // edx
  __int16 v147; // ax
  int v148; // eax
  unsigned int v149; // ecx
  signed int v150; // r13d
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Disposition; // [rsp+60h] [rbp-A0h] BYREF
  int v154; // [rsp+64h] [rbp-9Ch]
  PVOID Context; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v156; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  __int64 v158; // [rsp+88h] [rbp-78h]
  __int64 v159; // [rsp+90h] [rbp-70h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  __int64 v161; // [rsp+C8h] [rbp-38h]
  __m128i v162; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v163; // [rsp+E0h] [rbp-20h]
  WCHAR ApiMessage[32]; // [rsp+F0h] [rbp-10h] BYREF
  PVOID CapturedData; // [rsp+130h] [rbp+30h] BYREF
  int v166; // [rsp+138h] [rbp+38h]

  Context = (PVOID)a3;
  v3 = (__m128i *)a2;
  v162 = 0LL;
  v163 = 0LL;
  if ( a3 )
  {
    v51 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 )
    {
      if ( v51 == 0x4000 )
      {
        i = g_pOrdinalSort;
        Context = (PVOID)g_pOrdinalSort;
        if ( g_pOrdinalSort )
          return (PVOID)i;
        v57 = (LOGICAL (__cdecl *)(PRTL_RUN_ONCE, PVOID, PVOID *))InitializeOrdinalSort;
        v58 = (_RTL_RUN_ONCE *)&g_pOrdinalSortInit;
      }
      else
      {
        if ( v51 != 16385 )
        {
          i = 0LL;
          if ( (int)v51 == v51 && (v51 & 0xF80) == 0 )
          {
            v53 = (int)v51 >> 16;
            if ( (int)v51 >> 16 >= 1 )
            {
              v54 = g_pSortGuidHash;
              if ( (v51 & 0x8000) == 0 )
                v54 = g_pSortHash;
              for ( i = v54[*(_QWORD *)a3 & 0xFFFLL]; i; i = *(_QWORD *)(i + v55) )
              {
                if ( v53 <= 1 )
                  break;
                --v53;
                v55 = 192LL;
                if ( (v51 & 0x8000) == 0 )
                  v55 = 8LL;
              }
            }
          }
          return (PVOID)i;
        }
        i = g_pInvariantSort;
        Context = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          return (PVOID)i;
        v57 = InitializeInvariantSort;
        v58 = &g_pInvariantSortInit;
      }
      RtlRunOnceExecuteOnce(v58, v57, 0LL, &Context);
      return Context;
    }
  }
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0xFFFFFF) == 0 )
  {
    if ( *(_DWORD *)a2 >= 0x20u )
    {
      v134 = *(_OWORD *)(a2 + 16);
      v162 = *(__m128i *)a2;
      v5 = _mm_cvtsi128_si32(_mm_srli_si128(v162, 4));
      v163 = v134;
    }
    else
    {
      v162.m128i_i32[0] = *(_DWORD *)a2;
      v162.m128i_i32[2] = *(_DWORD *)(a2 + 8);
      v162.m128i_i32[1] = v5;
    }
    v3 = &v162;
    if ( v5 )
    {
      if ( v5 != 0x1000000 )
        goto LABEL_3;
      a2 = (unsigned int)`ResolveSortParadigm'::`2'::icuVersion;
    }
    else
    {
      a2 = (unsigned int)`ResolveSortParadigm'::`2'::nlsVersion;
    }
    if ( !(_DWORD)a2 )
    {
      v107 = DefaultSortVersion();
      a2 = (unsigned int)v107[1];
      if ( (v107[1] & 0xFF000000) != (v5 & 0xFF000000) )
      {
        a2 = 16973824LL;
        if ( !v5 )
          a2 = 394497LL;
      }
      if ( v162.m128i_i32[1] )
        `ResolveSortParadigm'::`2'::icuVersion = a2;
      else
        `ResolveSortParadigm'::`2'::nlsVersion = a2;
    }
    v162.m128i_i32[1] = a2;
    v162.m128i_i32[2] = a2;
  }
LABEL_3:
  if ( v3->m128i_i32[0] < 0x20u )
  {
    m128i_i64 = &NLS_GUID_NULL;
    v7 = &qword_1802A4758;
  }
  else
  {
    m128i_i64 = v3[1].m128i_i64;
    v7 = &v3[1].m128i_i64[1];
  }
  if ( !*m128i_i64 && !*v7 )
  {
    if ( a1 )
    {
      if ( !*a1 )
      {
        v154 = 1;
        if ( !g_definedDefaultSortVersion )
        {
          *(_QWORD *)&DestinationString.Length = 32LL;
          DestinationString.Buffer = 0LL;
          v158 = 0LL;
          v159 = 0LL;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&DestinationString)
              && QueryRegSortVersionDll((__int64)&DestinationString, 0LL, 0) )
            {
              v56 = *(_DWORD *)(&DestinationString.MaximumLength + 1);
            }
            else
            {
              v56 = 256;
            }
            dword_1803AE2B4 = v56 | 0xFF;
            dword_1803AE2B8 = v56 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        if ( (dword_1803AE2B4 & 0xFFFFFF00) == (v3->m128i_i32[1] & 0xFFFFFF00) )
        {
          result = (PVOID)g_pInvariantSort;
          Context = (PVOID)g_pInvariantSort;
          if ( !g_pInvariantSort )
          {
            RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
            return Context;
          }
          return result;
        }
LABEL_160:
        v13 = 10;
        goto LABEL_25;
      }
      if ( *a1 == 33 )
      {
        a3 = 85LL;
        v96 = L"!x-sys-default-locale";
        for ( j = a1; (int)a3 > 0; ++j )
        {
          v104 = *j;
          if ( !*j )
            break;
          v105 = *v96;
          if ( !*v96 )
            goto LABEL_431;
          if ( (unsigned __int16)(v104 - 65) <= 0x19u )
            v104 |= 0x20u;
          if ( (unsigned __int16)(v105 - 65) <= 0x19u )
            v105 |= 0x20u;
          if ( v104 == 95 )
            v104 = 45;
          if ( v105 == 95 )
            v105 = 45;
          if ( v104 != v105 )
            goto LABEL_431;
          a3 = (unsigned int)(a3 - 1);
          ++v96;
        }
        if ( *j || *v96 )
        {
LABEL_431:
          a3 = 1LL;
          v154 = 1;
          v13 = 10;
          goto LABEL_27;
        }
        v98 = g_definedDefaultSortVersion;
        v99 = 256;
        v154 = 1;
        if ( !g_definedDefaultSortVersion )
        {
          *(_QWORD *)&DestinationString.Length = 32LL;
          DestinationString.Buffer = 0LL;
          v158 = 0LL;
          v159 = 0LL;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&DestinationString)
              && QueryRegSortVersionDll((__int64)&DestinationString, 0LL, 0) )
            {
              v125 = *(_DWORD *)(&DestinationString.MaximumLength + 1);
            }
            else
            {
              v125 = 256;
            }
            dword_1803AE2B4 = v125 | 0xFF;
            dword_1803AE2B8 = v125 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v98 = g_definedDefaultSortVersion;
        }
        if ( (dword_1803AE2B4 & 0xFFFFFF00) == (v3->m128i_i32[1] & 0xFFFFFF00) )
        {
          result = (PVOID)g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            if ( !v98 )
            {
              *(_QWORD *)&DestinationString.Length = 32LL;
              DestinationString.Buffer = 0LL;
              v158 = 0LL;
              v159 = 0LL;
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              if ( !g_definedDefaultSortVersion )
              {
                if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&DestinationString)
                  && QueryRegSortVersionDll((__int64)&DestinationString, 0LL, 0) )
                {
                  v99 = *(_DWORD *)(&DestinationString.MaximumLength + 1);
                }
                dword_1803AE2B4 = v99 | 0xFF;
                dword_1803AE2B8 = v99 | 0xFF;
                _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              }
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            }
            v100 = gpSysLocHashN;
            if ( !gpSysLocHashN && !BasepIsSecureProcess )
            {
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              if ( !gpSysLocHashN )
              {
                for ( k = *((_QWORD *)P
                          + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                      k;
                      k = *(_QWORD *)(k + 88) )
                {
                  if ( *(_DWORD *)k == gSystemLocale )
                    break;
                }
                gpSysLocHashN = k;
                if ( !k )
                {
                  gpSysLocHashN = MakeLocHashNode(gSystemLocale);
                  if ( !gpSysLocHashN )
                  {
                    gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                    if ( !gpSysLocHashN )
                      gpSysLocHashN = gpInvLocHashN;
                  }
                }
              }
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              v100 = gpSysLocHashN;
            }
            result = (PVOID)GetSortNode(*(_QWORD *)(v100 + 32), &g_defaultSortVersion, 0LL);
            g_pSystemDefaultSort = (__int64)result;
            if ( !result )
            {
              result = (PVOID)g_pInvariantSort;
              Context = (PVOID)g_pInvariantSort;
              if ( !g_pInvariantSort )
              {
                RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
                result = Context;
              }
              g_pSystemDefaultSort = (__int64)result;
            }
          }
          return result;
        }
        v59 = gpSysLocHashN;
        if ( !gpSysLocHashN && !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gpSysLocHashN )
          {
            for ( m = *((_QWORD *)P
                      + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                  m;
                  m = *(_QWORD *)(m + 88) )
            {
              if ( *(_DWORD *)m == gSystemLocale )
                break;
            }
            gpSysLocHashN = m;
            if ( !m )
            {
              gpSysLocHashN = MakeLocHashNode(gSystemLocale);
              if ( !gpSysLocHashN )
              {
                gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                if ( !gpSysLocHashN )
                  gpSysLocHashN = gpInvLocHashN;
              }
            }
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v59 = gpSysLocHashN;
        }
        a1 = *(__int16 **)(v59 + 32);
        goto LABEL_160;
      }
LABEL_24:
      v13 = 10;
      v154 = 1;
      goto LABEL_25;
    }
    v154 = 1;
    v13 = 10;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      NlsCache = 0LL;
      v81 = IsImpersonating - 1;
      if ( v81 )
      {
        if ( v81 == 1 )
        {
          if ( BasepIsSecureProcess )
            goto LABEL_112;
          v82 = 0;
          NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
          if ( !NlsCache )
          {
            Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
            NlsCache = Heap;
            if ( Heap )
            {
              *Heap = 0LL;
              v82 = 1;
              Heap[1] = 0LL;
              Heap[2] = 0LL;
              *((_WORD *)Heap + 842) = 3;
              *((_WORD *)Heap + 843) = 1;
            }
            else
            {
              NlsCache = &gNlsProcessLocalCache;
            }
            NtCurrentTeb()->NlsCache = NlsCache;
          }
          if ( NlsCache != &gNlsProcessLocalCache && (v82 || *((_WORD *)NlsCache + 843) == 1) )
          {
            *((_WORD *)NlsCache + 843) = 1;
            UpdateNlsInfoCache(NlsCache, 0LL);
          }
        }
      }
      else
      {
        if ( BasepIsSecureProcess )
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        else
        {
          NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
          if ( !NlsCache )
          {
            v133 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
            NlsCache = v133;
            if ( v133 )
            {
              *v133 = 0LL;
              v133[1] = 0LL;
              v133[2] = 0LL;
              *((_WORD *)v133 + 842) = 3;
              *((_WORD *)v133 + 843) = 1;
            }
            else
            {
              NlsCache = &gNlsProcessLocalCache;
            }
            NtCurrentTeb()->NlsCache = NlsCache;
          }
          if ( NlsCache != &gNlsProcessLocalCache )
          {
            *((_WORD *)NlsCache + 843) = 1;
            UpdateNlsInfoCache(NlsCache, 0LL);
          }
        }
        NtCurrentTeb()->IsImpersonating = 2;
      }
LABEL_113:
      v50 = NlsCache[2];
      if ( v50 )
      {
        a1 = (__int16 *)v50[4];
        goto LABEL_25;
      }
      return 0LL;
    }
    v40 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
    {
      Disposition = 0;
      v40 = 0;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      v161 = 0LL;
      if ( !BasepIsSecureProcess
        && NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
             TokenStatistics,
             &ObjectAttributes,
             0x38u,
             &Disposition) >= 0 )
      {
        if ( *(HANDLE *)(gpServerNlsUserInfo + 1580) == ObjectAttributes.RootDirectory )
        {
          v40 = 1;
          gInteractiveLogonUserProcess = 1;
          word_1803B52F4 = 1;
          goto LABEL_79;
        }
        v145 = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( v145 )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, v145, 0x54u, &Disposition) >= 0 )
            v40 = RtlEqualSid(*v145, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
        }
      }
      gInteractiveLogonUserProcess = v40;
      if ( v40 )
        word_1803B52F4 = 1;
      else
        word_1803B52F4 = 20;
    }
LABEL_79:
    if ( v40 )
    {
      if ( dword_1803B52F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1803B52F6 = 1;
      if ( !word_1803B52F6 )
        goto LABEL_112;
      v41 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v41 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
            goto LABEL_111;
          v41 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v41 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v43 = CaptureBuffer;
        if ( CaptureBuffer )
        {
          CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
          v166 = 1660;
          v44 = CsrClientCallServer(ApiMessage, v43, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v44 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v43);
        }
        else
        {
          v44 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v44 >= 0 )
          goto LABEL_94;
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_91:
        v45 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1LL);
        if ( word_1803B52F4 == 3 && v45 )
          NtClose(v45);
LABEL_94:
        if ( word_1803B4C78 == -1 )
        {
          qword_1803B4C70 = 0LL;
LABEL_99:
          v47 = gpSysLocHashN;
          if ( !gpSysLocHashN && !BasepIsSecureProcess )
          {
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !gpSysLocHashN )
            {
              for ( n = *((_QWORD *)P
                        + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                    n;
                    n = *(_QWORD *)(n + 88) )
              {
                if ( *(_DWORD *)n == gSystemLocale )
                  break;
              }
              gpSysLocHashN = n;
              if ( !n )
              {
                gpSysLocHashN = MakeLocHashNode(gSystemLocale);
                if ( !gpSysLocHashN )
                {
                  gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                  if ( !gpSysLocHashN )
                    gpSysLocHashN = gpInvLocHashN;
                }
              }
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v47 = gpSysLocHashN;
          }
          qword_1803B4C70 = v47;
          goto LABEL_110;
        }
        v46 = gpOneCustomHashNode;
        _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(&unk_1803B4C7A, 0LL));
        if ( !v46 && gpOneCustomHashNode )
          gpOneCustomHashNode = 0LL;
        if ( !qword_1803B4C70 )
          goto LABEL_99;
LABEL_110:
        _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
        if ( word_1803B52F4 == 3 )
        {
LABEL_112:
          NlsCache = &gNlsProcessLocalCache;
          goto LABEL_113;
        }
LABEL_111:
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        goto LABEL_112;
      }
      KeyHandle = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType(0LL, a2);
      if ( GlobalizationUserModelType == 1 )
      {
        v62 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v126 = GlobalizationUserModelType - 2;
        if ( v126 )
        {
          if ( v126 != 1 )
          {
LABEL_180:
            SetLastError_0(0x3F1u);
            goto LABEL_91;
          }
          v156 = 0;
          v62 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v62 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v62 >= 0 )
      {
        ApiMessage[0] = 0;
        v63 = 512LL;
        v64 = ApiMessage;
        do
        {
          if ( !*v64 )
            break;
          ++v64;
          --v63;
        }
        while ( v63 );
        if ( v63 )
        {
          v65 = L"Control Panel\\International";
          v66 = 2147483646LL;
          v67 = &ApiMessage[512 - v63];
          do
          {
            if ( !v66 )
              break;
            if ( !*v65 )
              break;
            *v67++ = *v65++;
            --v66;
            --v63;
          }
          while ( v63 );
          v68 = v67 - 1;
          if ( v63 )
            v68 = v67;
          *v68 = 0;
          v69 = -2147024774;
          if ( v63 )
            v69 = 0;
        }
        else
        {
          v69 = -2147024809;
        }
        if ( v69 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v136 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
          if ( v136 < 0 )
            v136 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          if ( v136 >= 0 )
          {
            v137 = Handle;
          }
          else
          {
            v137 = 0LL;
            Handle = 0LL;
          }
          if ( v136 >= 0 )
          {
            v138 = (void *)_InterlockedCompareExchange64(
                             (volatile signed __int64 *)&gNlsProcessLocalCache,
                             (signed __int64)v137,
                             0LL);
            if ( v138 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v138;
            }
            goto LABEL_91;
          }
        }
        else if ( KeyHandle )
        {
          NtClose(KeyHandle);
        }
      }
      goto LABEL_180;
    }
    v70 = gNlsProcessLocalCache;
    if ( BasepIsSecureProcess )
      goto LABEL_112;
    v71 = L"Control Panel\\International";
    if ( gNlsProcessLocalCache )
    {
LABEL_185:
      if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
      {
        word_1803B52F6 = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
        {
          KeyHandle = 0LL;
          memset(&ObjectAttributes, 0, 44);
          DestinationString = 0LL;
          v128 = NtCreateEvent(&KeyHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0);
          if ( v128 < 0 )
          {
            BaseSetLastNTError((unsigned int)v128);
            v130 = 0LL;
          }
          else
          {
            if ( v128 == 0x40000000 )
              v129 = 183;
            else
              v129 = 0;
            RtlSetLastWin32Error(v129);
            v130 = KeyHandle;
          }
          Event = v130;
        }
        if ( Event )
          NtNotifyChangeKey(v70, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
LABEL_187:
      if ( !word_1803B52F6 )
        goto LABEL_112;
      v73 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v73 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
            goto LABEL_111;
          v73 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v73 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        v74 = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v75 = v74;
        if ( v74 )
        {
          CsrCaptureMessageBuffer(v74, 0LL, 0x67Cu, &CapturedData);
          v166 = 1660;
          v76 = CsrClientCallServer(ApiMessage, v75, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v76 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v75);
        }
        else
        {
          v76 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v76 >= 0 )
        {
LABEL_199:
          if ( word_1803B4C78 == -1 )
          {
            qword_1803B4C70 = 0LL;
          }
          else
          {
            v78 = gpOneCustomHashNode;
            _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(&unk_1803B4C7A, 0LL));
            if ( !v78 && gpOneCustomHashNode )
              gpOneCustomHashNode = 0LL;
            if ( qword_1803B4C70 )
              goto LABEL_110;
          }
          v79 = gpSysLocHashN;
          if ( !gpSysLocHashN && !BasepIsSecureProcess )
          {
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !gpSysLocHashN )
            {
              for ( ii = *((_QWORD *)P
                         + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                    ii;
                    ii = *(_QWORD *)(ii + 88) )
              {
                if ( *(_DWORD *)ii == gSystemLocale )
                  break;
              }
              gpSysLocHashN = ii;
              if ( !ii )
              {
                gpSysLocHashN = MakeLocHashNode(gSystemLocale);
                if ( !gpSysLocHashN )
                {
                  gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                  if ( !gpSysLocHashN )
                    gpSysLocHashN = gpInvLocHashN;
                }
              }
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v79 = gpSysLocHashN;
          }
          qword_1803B4C70 = v79;
          goto LABEL_110;
        }
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_196:
        v77 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1LL);
        if ( word_1803B52F4 == 3 && v77 )
          NtClose(v77);
        goto LABEL_199;
      }
      KeyHandle = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      v117 = GetGlobalizationUserModelType(0LL, v72);
      if ( v117 == 1 )
      {
        v118 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v131 = v117 - 2;
        if ( v131 )
        {
          if ( v131 != 1 )
          {
LABEL_373:
            SetLastError_0(0x3F1u);
            goto LABEL_196;
          }
          v156 = 0;
          v118 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v118 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v118 >= 0 )
      {
        ApiMessage[0] = 0;
        v119 = ApiMessage;
        v120 = 512LL;
        do
        {
          if ( !*v119 )
            break;
          ++v119;
          --v120;
        }
        while ( v120 );
        if ( v120 )
        {
          v121 = 2147483646LL;
          v122 = &ApiMessage[512 - v120];
          do
          {
            if ( !v121 )
              break;
            if ( !*v71 )
              break;
            *v122++ = *v71++;
            --v121;
            --v120;
          }
          while ( v120 );
          v123 = v122 - 1;
          if ( v120 )
            v123 = v122;
          *v123 = 0;
          v124 = -2147024774;
          if ( v120 )
            v124 = 0;
        }
        else
        {
          v124 = -2147024809;
        }
        if ( v124 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v142 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
          if ( v142 < 0 )
            v142 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          if ( v142 >= 0 )
          {
            v143 = Handle;
          }
          else
          {
            v143 = 0LL;
            Handle = 0LL;
          }
          if ( v142 >= 0 )
          {
            v144 = (void *)_InterlockedCompareExchange64(
                             (volatile signed __int64 *)&gNlsProcessLocalCache,
                             (signed __int64)v143,
                             0LL);
            if ( v144 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v144;
            }
            goto LABEL_196;
          }
        }
        else if ( KeyHandle )
        {
          NtClose(KeyHandle);
        }
      }
      goto LABEL_373;
    }
    Handle = 0LL;
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    v108 = GetGlobalizationUserModelType(0LL, a2);
    if ( v108 == 1 )
    {
      v109 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v127 = v108 - 2;
      if ( v127 )
      {
        if ( v127 != 1 )
          goto LABEL_348;
        v156 = 0;
        v109 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v109 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v109 >= 0 )
    {
      ApiMessage[0] = 0;
      v110 = ApiMessage;
      v111 = 512LL;
      do
      {
        if ( !*v110 )
          break;
        ++v110;
        --v111;
      }
      while ( v111 );
      v112 = -2147024809;
      if ( v111 )
      {
        v113 = 2147483646LL;
        v114 = L"Control Panel\\International";
        v115 = &ApiMessage[512 - v111];
        do
        {
          if ( !v113 )
            break;
          if ( !*v114 )
            break;
          *v115++ = *v114++;
          --v113;
          --v111;
        }
        while ( v111 );
        v116 = v115 - 1;
        if ( v111 )
          v116 = v115;
        *v116 = 0;
        v112 = -2147024774;
        if ( v111 )
          v112 = 0;
      }
      if ( v112 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v139 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v139 < 0 )
          v139 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v139 >= 0 )
        {
          v140 = Handle;
        }
        else
        {
          v140 = 0LL;
          Handle = 0LL;
        }
        if ( v139 >= 0 )
        {
          v141 = (void *)_InterlockedCompareExchange64(
                           (volatile signed __int64 *)&gNlsProcessLocalCache,
                           (signed __int64)v140,
                           0LL);
          if ( v141 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v141;
          }
LABEL_184:
          v70 = Handle;
          if ( !Handle )
            goto LABEL_187;
          goto LABEL_185;
        }
      }
      else if ( KeyHandle )
      {
        NtClose(KeyHandle);
      }
    }
LABEL_348:
    SetLastError_0(0x3F1u);
    goto LABEL_184;
  }
  v8 = v3->m128i_i32[1];
  a1 = 0LL;
  if ( (unsigned int)(v8 - 393728) <= 0xFEF9FDFF )
    goto LABEL_24;
  if ( (v8 & 0xFFFFFF00) != 0x100 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  v13 = 10;
  v154 = 1;
LABEL_25:
  if ( a1 )
  {
    a3 = 1LL;
LABEL_27:
    v14 = a1;
    for ( jj = 12; *v14; jj = v146 ^ v148 )
    {
      if ( !v13 )
        break;
      v146 = 2 * jj;
      v147 = *v14;
      if ( *v14 == 45 || v147 == 95 )
        v148 = v13;
      else
        v148 = v147 & 0xDF;
      ++v14;
      --v13;
    }
    v16 = v3->m128i_u32[1];
    v17 = &v3->m128i_i32[1];
    v18 = (((unsigned __int8)jj ^ BYTE1(v16)) + ((unsigned __int16)(jj ^ (v16 >> 8)) >> 8)) & 0x7F;
    KeyHandle = (HANDLE)(unsigned int)v18;
    v12 = g_pSortHash[v18];
    if ( v12 )
    {
      v19 = v16 & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v19 == (*(_DWORD *)(v12 + 216) & 0xFFFFFF00) )
        {
          v20 = 85;
          v21 = (__int16 *)(v12 + 16);
          for ( kk = a1; v20 > 0; ++kk )
          {
            v24 = *kk;
            if ( !*kk )
              break;
            v25 = *v21;
            if ( !*v21 )
              goto LABEL_51;
            if ( (unsigned __int16)(v24 - 65) <= 0x19u )
              v24 |= 0x20u;
            if ( (unsigned __int16)(v25 - 65) <= 0x19u )
              v25 |= 0x20u;
            if ( v24 == 95 )
              v24 = 45;
            if ( v25 == 95 )
              v25 = 45;
            if ( v24 != v25 )
              goto LABEL_51;
            --v20;
            ++v21;
          }
          if ( !*kk && !*v21 )
          {
            if ( Context )
            {
              if ( (int)a3 > 0xFFFF )
                v23 = 0;
              else
                v23 = (unsigned int)KeyHandle | ((_DWORD)a3 << 16);
              *(_QWORD *)Context = v23;
            }
            return (PVOID)v12;
          }
        }
LABEL_51:
        v12 = *(_QWORD *)(v12 + 8);
        if ( !v12 )
          break;
        LODWORD(a3) = a3 + 1;
      }
      KeyHandle = (char *)v3->m128i_i64 + 4;
      goto LABEL_55;
    }
  }
  else
  {
    v26 = v3->m128i_u32[1];
    v17 = &v3->m128i_i32[1];
    v27 = v3 + 1;
    v28 = 1;
    KeyHandle = (HANDLE)((v3[1].m128i_i32[0] ^ (v26 >> 8)) & 0x7F);
    v12 = g_pSortGuidHash[(_QWORD)KeyHandle];
    if ( v12 )
    {
      v149 = v26 & 0xFFFFFF00;
      v156 = v149;
      do
      {
        if ( v149 == (*(_DWORD *)(v12 + 216) & 0xFFFFFF00) )
        {
          if ( !memcmp_0(v27, (const void *)(v12 + 200), 0x10uLL) )
          {
            if ( Context )
            {
              if ( v28 > 0xFFFF )
                v150 = 0;
              else
                v150 = (unsigned int)KeyHandle | (v28 << 16) | 0x8000;
              *(_QWORD *)Context = v150;
            }
            return (PVOID)v12;
          }
          v149 = v156;
          v27 = v3 + 1;
        }
        v12 = *(_QWORD *)(v12 + 192);
        ++v28;
      }
      while ( v12 );
      KeyHandle = (char *)v3->m128i_i64 + 4;
      NamedLocaleHashNode = 0LL;
      goto LABEL_56;
    }
  }
  KeyHandle = v17;
  NamedLocaleHashNode = 0LL;
  if ( a1 )
LABEL_55:
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL);
LABEL_56:
  v30 = *v17 & 0xFFFFFF00;
  if ( (_DWORD)v30 != 256 && (unsigned int)(*v17 - 393728) > 0xFEF9FDFF )
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    v31 = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 104) + 32LL);
    goto LABEL_64;
  }
  if ( NamedLocaleHashNode )
    v31 = *(_QWORD *)(NamedLocaleHashNode + 32);
  else
    v31 = 0LL;
  if ( (_DWORD)v30 != 256 )
  {
LABEL_64:
    SortVersionDllTableEntry = GetSortVersionDllTableEntry(v3, v30, a3);
    if ( SortVersionDllTableEntry )
    {
LABEL_69:
      v11 = (*(__int64 (__fastcall **)(__int64, __m128i *, _QWORD))(SortVersionDllTableEntry + 16))(v31, v3, 0LL);
      goto LABEL_19;
    }
    v33 = CreateSortVersionDllTableEntry(v3);
    if ( v33 )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(v3, v34, v35);
      if ( SortVersionDllTableEntry )
      {
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        CleanupSortVersionDllTableEntry(v33);
        goto LABEL_69;
      }
      if ( (unsigned int)AddSortVersionDllTableEntry(v33) )
      {
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        SortVersionDllTableEntry = v33;
        goto LABEL_69;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      CleanupSortVersionDllTableEntry(v33);
    }
LABEL_511:
    v11 = 0LL;
    goto LABEL_19;
  }
  v10 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x110uLL);
  v11 = (signed __int64)v10;
  if ( !v10 )
    goto LABEL_511;
  *(_DWORD *)v10 = 2;
  *((_QWORD *)v10 + 1) = 0LL;
  *(GUID *)(v10 + 200) = GUID_DEFAULT;
  *((_QWORD *)v10 + 24) = 0LL;
  *((_DWORD *)v10 + 54) = 256;
  *((_QWORD *)v10 + 28) = MinSortGetSortKey;
  *((_QWORD *)v10 + 29) = MinSortChangeCase;
  *((_QWORD *)v10 + 30) = MinSortCompareString;
  *((_QWORD *)v10 + 31) = &MinSortFindString;
  *((_QWORD *)v10 + 32) = MinSortIsDefinedString;
  *((_WORD *)v10 + 8) = 0;
LABEL_19:
  if ( !v11 )
    return 0LL;
  if ( a1 )
  {
    v36 = 85LL;
    v37 = (_WORD *)(v11 + 16);
    for ( mm = 2147483646LL; mm && *a1; --mm )
    {
      *v37++ = *a1++;
      if ( !--v36 )
      {
        *(v37 - 1) = 0;
        return 0LL;
      }
    }
    *v37 = 0;
    v83 = (_DWORD *)(v11 + 216);
    SortHashValue = (unsigned int)GetSortHashValue(v11 + 16, *(unsigned int *)(v11 + 216));
    v86 = g_pSortHash[SortHashValue];
    v87 = &g_pSortHash[SortHashValue];
    *(_QWORD *)(v11 + 8) = 0LL;
    Handle = (HANDLE)SortHashValue;
    do
    {
      while ( v86 )
      {
        if ( (*(_DWORD *)(v86 + 216) & 0xFFFFFF00) == (*v83 & 0xFFFFFF00) )
        {
          v91 = 85LL;
          v102 = (__int16 *)(v11 + 16);
          for ( nn = (_WORD *)(v86 + 16); (int)v91 > 0; ++nn )
          {
            SortHashValue = (unsigned __int16)*nn;
            if ( !(_WORD)SortHashValue )
              break;
            v106 = *v102;
            if ( !*v102 )
              goto LABEL_350;
            if ( (unsigned __int16)(SortHashValue - 65) <= 0x19u )
              LOWORD(SortHashValue) = SortHashValue | 0x20;
            if ( (unsigned __int16)(v106 - 65) <= 0x19u )
              v106 |= 0x20u;
            if ( (_WORD)SortHashValue == 95 )
              SortHashValue = 45LL;
            if ( v106 == 95 )
              v106 = 45;
            if ( (_WORD)SortHashValue != v106 )
              goto LABEL_350;
            v91 = (unsigned int)(v91 - 1);
            ++v102;
          }
          if ( !*nn && !*v102 )
          {
            if ( Context )
            {
              if ( v85 > 0xFFFF || (SortHashValue = (__int64)Handle, (int)Handle > 4095) )
                v92 = 0;
              else
                v92 = (unsigned int)Handle | (v85 << 16);
              *(_QWORD *)Context = v92;
            }
            goto LABEL_244;
          }
        }
LABEL_350:
        v87 = (volatile signed __int64 *)(v86 + 8);
        ++v85;
        v86 = *(_QWORD *)(v86 + 8);
      }
      v86 = _InterlockedCompareExchange64(v87, v11, 0LL);
    }
    while ( v86 );
    Disposition = 1;
    if ( Context )
    {
      if ( v85 > 0xFFFF || (int)Handle > 4095 )
        v93 = 0;
      else
        v93 = (unsigned int)Handle | (v85 << 16);
      *(_QWORD *)Context = v93;
    }
  }
  else
  {
    Disposition = 0;
    v83 = (_DWORD *)(v11 + 216);
  }
  if ( !memcmp_0((const void *)(v11 + 200), &NLS_GUID_NULL, 0x10uLL) )
    return (PVOID)v11;
  v88 = (*(_DWORD *)(v11 + 200) ^ (*v83 >> 8)) & 0x7F;
  v86 = g_pSortGuidHash[v88];
  v89 = &g_pSortGuidHash[v88];
  *(_QWORD *)(v11 + 192) = 0LL;
  Handle = (HANDLE)v88;
LABEL_230:
  for ( i1 = v154; ; v154 = i1 )
  {
    if ( !v86 )
    {
      v86 = _InterlockedCompareExchange64(v89, v11, 0LL);
      if ( v86 )
        goto LABEL_230;
      if ( Context )
      {
        if ( i1 > 0xFFFF )
          v94 = 0;
        else
          v94 = (unsigned int)Handle | (i1 << 16) | 0x8000;
        *(_QWORD *)Context = v94;
      }
      return (PVOID)v11;
    }
    if ( (*(_DWORD *)(v86 + 216) & 0xFFFFFF00) == (*v83 & 0xFFFFFF00) )
      break;
LABEL_513:
    v89 = (volatile signed __int64 *)(v86 + 192);
    ++i1;
    v86 = *(_QWORD *)(v86 + 192);
  }
  if ( memcmp_0((const void *)(v86 + 200), (const void *)(v11 + 200), 0x10uLL) )
  {
    i1 = v154;
    goto LABEL_513;
  }
  if ( Context )
  {
    if ( v154 > 0xFFFF )
      v95 = 0;
    else
      v95 = (unsigned int)Handle | (v154 << 16) | 0x8000;
    *(_QWORD *)Context = v95;
  }
  if ( Disposition )
    return (PVOID)v11;
LABEL_244:
  v12 = v86;
  if ( v86 != v11 )
  {
    if ( (*(_DWORD *)KeyHandle & 0xFFFFFF00) == 0x100 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v11);
    }
    else
    {
      v135 = GetSortVersionDllTableEntry(v3, SortHashValue, v91);
      if ( v135 )
        (*(void (__fastcall **)(signed __int64))(v135 + 24))(v11);
    }
  }
  return (PVOID)v12;
}
