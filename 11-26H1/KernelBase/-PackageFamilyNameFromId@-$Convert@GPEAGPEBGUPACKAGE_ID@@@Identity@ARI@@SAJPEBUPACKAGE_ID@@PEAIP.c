/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18000BBA0
 * Callers:
 *     PackageFamilyNameFromId @ 0x1801142A0 (PackageFamilyNameFromId.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x18014CC64 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CryptoProvider@Common@@QEAA@XZ @ 0x1800A0E40 (--1CryptoProvider@Common@@QEAA@XZ.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800A0EB8 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800A102C (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800A13AC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x1800A14B4 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
        _QWORD *a1,
        _DWORD *a2,
        void *a3)
{
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v7; // rdx
  __int64 v8; // r13
  unsigned __int16 v9; // cx
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  int v12; // r9d
  int v13; // eax
  unsigned __int64 v14; // rbx
  int v15; // edx
  int v16; // eax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  unsigned __int16 *v19; // rcx
  __int64 result; // rax
  __int64 v21; // rsi
  __int64 v22; // rdi
  _WORD *v23; // rsi
  __int64 v24; // r14
  int v25; // eax
  unsigned int v26; // edi
  Common::CryptoProvider *v27; // rbx
  int started; // eax
  __int64 v29; // rcx
  int v30; // eax
  unsigned int v31; // edx
  unsigned __int16 *v32; // r10
  unsigned __int16 *v33; // r9
  unsigned int v34; // r15d
  int v35; // r8d
  const char *i; // rax
  _WORD *v37; // rax
  __int64 v38; // rdx
  int v39; // [rsp+20h] [rbp-99h]
  Common::CryptoProvider *v40; // [rsp+30h] [rbp-89h] BYREF
  void *v41; // [rsp+38h] [rbp-81h]
  unsigned __int8 *v42[2]; // [rsp+40h] [rbp-79h] BYREF
  _OWORD Src[8]; // [rsp+50h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v41 = a3;
  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  v5 = (unsigned __int16 *)a1[2];
  memset(Src, 0, sizeof(Src));
  if ( !v5 )
    return 87LL;
  v6 = v5;
  v7 = (unsigned __int16 *)Src;
  v8 = 0LL;
  while ( 1 )
  {
    v9 = *v6;
    if ( !*v6 )
      break;
    if ( (unsigned int)v8 >= 0x32 )
      return 87LL;
    if ( v9 >= 0x61u )
    {
      if ( v9 > 0x7Au )
        return 87LL;
      goto LABEL_38;
    }
    if ( v9 >= 0x41u )
    {
      if ( v9 > 0x5Au )
        return 87LL;
      *v7 = v9;
      ++v6;
      ++v7;
      v8 = (unsigned int)(v8 + 1);
    }
    else
    {
      if ( (unsigned __int16)(v9 - 48) > 9u && (unsigned __int16)(v9 - 45) > 1u )
        return 87LL;
LABEL_38:
      *v7 = v9;
      ++v6;
      ++v7;
      v8 = (unsigned int)(v8 + 1);
    }
  }
  if ( (unsigned int)v8 < 3 )
    return 87LL;
  v10 = v6 - v5;
  v11 = 0LL;
  while ( 2 )
  {
    if ( v11 < 0x18 )
    {
      v12 = dword_1801A9FA0[4 * v11];
      if ( (_DWORD)v10 == v12 )
      {
        if ( !(&off_1801A9FA8)[2 * v11] )
          goto LABEL_26;
        if ( (int)v10 >= 0 || v12 >= 0 )
        {
          v13 = CompareStringOrdinalCounted((_DWORD)v5, v10, (unsigned int)(&off_1801A9FA8)[2 * v11], v12, 1);
          goto LABEL_24;
        }
        if ( v12 == -1 && (_DWORD)v10 == -1 )
        {
          v13 = CompareStringOrdinalNullTerminated(v5, (&off_1801A9FA8)[2 * v11], 1LL);
LABEL_24:
          if ( v13 == 2 )
            return 87LL;
        }
        else
        {
LABEL_26:
          SetLastError_0(0x57u);
        }
      }
      ++v11;
      continue;
    }
    break;
  }
  v14 = 0LL;
  while ( 2 )
  {
    if ( v14 < 0x17 )
    {
      v15 = dword_1801A9E20[4 * v14];
      if ( (unsigned int)v10 >= v15 )
      {
        if ( !(&off_1801A9E28)[2 * v14] )
          goto LABEL_51;
        if ( v15 >= 0 )
        {
          v16 = CompareStringOrdinalCounted((_DWORD)v5, v15, (unsigned int)(&off_1801A9E28)[2 * v14], v15, 1);
          goto LABEL_34;
        }
        if ( v15 == -1 )
        {
          v16 = CompareStringOrdinalNullTerminated(v5, (&off_1801A9E28)[2 * v14], 1LL);
LABEL_34:
          if ( v16 == 2 )
            return 87LL;
        }
        else
        {
LABEL_51:
          SetLastError_0(0x57u);
        }
      }
      ++v14;
      continue;
    }
    break;
  }
  if ( (_DWORD)v10 && v5[(unsigned int)v10 - 1] == 46 )
    return 87LL;
  if ( (unsigned int)v10 >= 5 )
  {
    v17 = 0LL;
    v18 = (unsigned int)v10 - 5LL;
    while ( v17 <= v18 )
    {
      v19 = &v5[v17];
      if ( v19 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v19, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v17;
    }
  }
  v32 = (unsigned __int16 *)a1[5];
  *((_WORD *)Src + v8) = 95;
  if ( !v32 )
  {
    v37 = (_WORD *)a1[3];
    if ( v37 )
    {
      v34 = 0;
      while ( *v37 )
      {
        if ( v34 >= 0x2000 )
          return 87LL;
        ++v34;
        ++v37;
      }
      if ( v34 >= 3 )
        goto LABEL_52;
    }
    return 87LL;
  }
  v33 = v32;
  v34 = 0;
LABEL_69:
  v35 = *v33;
  if ( (_WORD)v35 )
  {
    if ( v34 < 0xD )
    {
      for ( i = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i; ++i )
      {
        if ( v35 == *i )
        {
          ++v34;
          ++v33;
          goto LABEL_69;
        }
      }
    }
    return 87LL;
  }
  if ( v34 != 13 )
    return 87LL;
LABEL_52:
  if ( *a2 < (unsigned int)(v8 + 15) )
  {
    *a2 = v8 + 15;
    return 122LL;
  }
  v21 = (unsigned int)(v8 + 1);
  if ( v32 )
  {
    memcpy_0((char *)Src + 2 * v21, v32, 2LL * v34);
    v22 = (unsigned int)(v8 + 14);
    goto LABEL_55;
  }
  v24 = a1[3];
  v40 = 0LL;
  v25 = Common::CryptoProvider::Create(&v40);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D2,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)v25,
      v39);
    v27 = v40;
    goto LABEL_85;
  }
  v27 = v40;
  started = Common::CryptoProvider::StartDigest(v40);
  v26 = started;
  if ( started < 0 )
  {
    v38 = 979LL;
    goto LABEL_84;
  }
  v29 = *((_QWORD *)v27 + 1);
  HIDWORD(v42[0]) = 0;
  v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))xmmword_1803AF6E0)(v29, v24, 2 * v34, 0LL);
  if ( v30 < 0 )
  {
    started = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x91,
                (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
                (const char *)(unsigned int)v30,
                v39);
    v26 = started;
    if ( started < 0 )
    {
      v38 = 982LL;
      goto LABEL_84;
    }
  }
  *(_OWORD *)v42 = 0LL;
  started = Common::CryptoProvider::GetDigest(v27, (struct Common::COMMON_BYTES *)v42);
  v26 = started;
  if ( started < 0 )
  {
    v38 = 984LL;
LABEL_84:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started,
      v39);
LABEL_85:
    if ( v27 )
    {
      Common::CryptoProvider::~CryptoProvider(v27);
      Common::GlobalHeap::Free(v27);
    }
    result = (unsigned __int16)v26;
    if ( (v26 & 0x1FFF0000) != 0x70000 )
      return v26;
    return result;
  }
  LODWORD(v40) = 0;
  started = Common::Base32Encoding::GetChars(
              v42[1],
              v31,
              63 - (int)v8,
              (unsigned __int16 *)Src + v21,
              (unsigned int *)&v40);
  v26 = started;
  if ( started < 0 )
  {
    v38 = 993LL;
    goto LABEL_84;
  }
  v22 = (unsigned int)(v21 + (_DWORD)v40);
  if ( v27 )
  {
    Common::CryptoProvider::~CryptoProvider(v27);
    Common::GlobalHeap::Free(v27);
  }
LABEL_55:
  v23 = v41;
  memcpy_0(v41, Src, 2 * v22);
  v23[v22] = 0;
  *a2 = v22 + 1;
  return 0LL;
}
