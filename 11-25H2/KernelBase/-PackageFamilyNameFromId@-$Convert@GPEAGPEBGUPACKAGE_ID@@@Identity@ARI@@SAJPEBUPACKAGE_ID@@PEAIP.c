/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990
 * Callers:
 *     PackageFamilyNameFromId @ 0x180110A00 (PackageFamilyNameFromId.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x180144BE8 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008543C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085594 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18008592C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??1CryptoProvider@Common@@QEAA@XZ @ 0x180085A64 (--1CryptoProvider@Common@@QEAA@XZ.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x180085D84 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
        _QWORD *a1,
        _DWORD *a2,
        void *a3)
{
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // r8
  unsigned __int16 *v7; // rdx
  unsigned int v8; // r15d
  unsigned __int16 v9; // cx
  bool v10; // cc
  unsigned __int64 v11; // rbx
  unsigned __int64 i; // rdi
  __int64 v13; // r9
  int v14; // eax
  __int64 result; // rax
  unsigned __int64 j; // rdi
  unsigned __int64 v17; // rdx
  wchar_t *v18; // rax
  int v19; // eax
  unsigned int v20; // r14d
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rbx
  unsigned __int16 *v23; // r9
  __int64 v24; // rax
  __int64 v25; // r15
  int v26; // r8d
  const char *k; // rax
  const void *v28; // rdx
  __int64 v29; // r15
  _WORD *v30; // rdi
  _WORD *v31; // rax
  __int64 v32; // rsi
  int v33; // eax
  int Digest; // edi
  Common::CryptoProvider *v35; // rbx
  int started; // eax
  __int64 v37; // rcx
  int v38; // eax
  unsigned int v39; // edx
  __int64 v40; // rdx
  int v41; // [rsp+20h] [rbp-99h]
  Common::CryptoProvider *v42; // [rsp+30h] [rbp-89h] BYREF
  void *v43; // [rsp+38h] [rbp-81h]
  unsigned __int8 *v44[2]; // [rsp+40h] [rbp-79h] BYREF
  _OWORD Src[8]; // [rsp+50h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v43 = a3;
  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  v5 = (unsigned __int16 *)a1[2];
  memset(Src, 0, sizeof(Src));
  if ( !v5 )
    return 87LL;
  v6 = (unsigned __int16 *)Src;
  v7 = v5;
  v8 = 0;
  while ( 1 )
  {
    v9 = *v7;
    if ( !*v7 )
      break;
    if ( v8 >= 0x32 )
      return 87LL;
    if ( v9 >= 0x61u )
    {
      if ( v9 > 0x7Au )
        return 87LL;
      *v6 = v9;
      ++v7;
      ++v6;
      ++v8;
    }
    else if ( v9 >= 0x41u )
    {
      if ( v9 > 0x5Au )
        return 87LL;
      *v6 = v9;
      ++v7;
      ++v6;
      ++v8;
    }
    else
    {
      if ( v9 >= 0x30u )
        v10 = v9 <= 0x39u;
      else
        v10 = (unsigned __int16)(v9 - 45) <= 1u;
      if ( !v10 )
        return 87LL;
      *v6 = v9;
      ++v7;
      ++v6;
      ++v8;
    }
  }
  if ( v8 < 3 )
    return 87LL;
  v11 = (unsigned int)(v7 - v5);
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v13 = *(unsigned int *)((char *)&unk_1801AC620 + i * 8);
    if ( v11 != v13 )
      continue;
    if ( !(&off_1801AC628)[i] )
    {
LABEL_27:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v11 & 0x80000000) == 0LL || (int)v13 >= 0 )
    {
      v14 = CompareStringOrdinalCounted((_DWORD)v5, v11, (unsigned int)(&off_1801AC628)[i], v13, 1);
    }
    else
    {
      if ( (_DWORD)v13 != -1 || (_DWORD)v11 != -1 )
        goto LABEL_27;
      v14 = CompareStringOrdinalNullTerminated(v5, (&off_1801AC628)[i], 1LL);
    }
    if ( v14 == 2 )
      return 87LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v17 = *(unsigned int *)((char *)&unk_1801AC4B0 + j * 8);
    v18 = (&off_1801AC4B8)[j];
    if ( v11 < v17 )
      continue;
    if ( !v18 )
    {
LABEL_51:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v17 & 0x80000000) == 0LL )
    {
      v19 = CompareStringOrdinalCounted((_DWORD)v5, v17, (_DWORD)v18, v17, 1);
    }
    else
    {
      if ( (_DWORD)v17 != -1 )
        goto LABEL_51;
      v19 = CompareStringOrdinalNullTerminated(v5, (&off_1801AC4B8)[j], 1LL);
    }
    if ( v19 == 2 )
      return 87LL;
  }
  if ( v11 && v5[v11 - 1] == 46 )
    return 87LL;
  v20 = 0;
  if ( v11 >= 5 )
  {
    v21 = 0LL;
    v22 = v11 - 5;
    while ( v21 <= v22 )
    {
      if ( v5 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v5, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v21;
      ++v5;
    }
  }
  v23 = (unsigned __int16 *)a1[5];
  v24 = v8;
  v25 = v8 + 1;
  *((_WORD *)Src + v24) = 95;
  if ( !v23 )
  {
    v31 = (_WORD *)a1[3];
    if ( v31 )
    {
      v20 = 0;
      while ( *v31 )
      {
        if ( v20 >= 0x2000 )
          return 87LL;
        ++v20;
        ++v31;
      }
      if ( v20 >= 3 )
        goto LABEL_65;
    }
    return 87LL;
  }
LABEL_57:
  v26 = *v23;
  if ( (_WORD)v26 )
  {
    if ( v20 < 0xD )
    {
      for ( k = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *k; ++k )
      {
        if ( v26 == *k )
        {
          ++v20;
          ++v23;
          goto LABEL_57;
        }
      }
    }
    return 87LL;
  }
  if ( v20 != 13 )
    return 87LL;
LABEL_65:
  if ( *a2 < (unsigned int)(v25 + 14) )
  {
    *a2 = v25 + 14;
    return 122LL;
  }
  v28 = (const void *)a1[5];
  if ( v28 )
  {
    memcpy_0((char *)Src + 2 * v25, v28, 2LL * v20);
    v29 = (unsigned int)(v25 + 13);
    goto LABEL_68;
  }
  v32 = a1[3];
  v42 = 0LL;
  v33 = Common::CryptoProvider::Create(&v42);
  Digest = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D2,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)v33,
      v41);
    v35 = v42;
    if ( v42 )
      goto LABEL_86;
LABEL_87:
    result = (unsigned __int16)Digest;
    if ( (Digest & 0x1FFF0000) != 0x70000 )
      return (unsigned int)Digest;
    return result;
  }
  v35 = v42;
  started = Common::CryptoProvider::StartDigest(v42);
  Digest = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D3,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started,
      v41);
    if ( v35 )
      goto LABEL_86;
    goto LABEL_87;
  }
  v37 = *((_QWORD *)v35 + 1);
  HIDWORD(v44[0]) = 0;
  v38 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))xmmword_1803AE760)(v37, v32, 2 * v20, 0LL);
  if ( v38 < 0 )
  {
    Digest = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x91,
               (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
               (const char *)(unsigned int)v38,
               v41);
    if ( Digest < 0 )
    {
      v40 = 982LL;
      goto LABEL_85;
    }
  }
  *(_OWORD *)v44 = 0LL;
  Digest = Common::CryptoProvider::GetDigest(v35, (struct Common::COMMON_BYTES *)v44);
  if ( Digest < 0 )
  {
    v40 = 984LL;
LABEL_85:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)Digest,
      v41);
LABEL_86:
    Common::CryptoProvider::~CryptoProvider(v35);
    Common::GlobalHeap::Free(v35);
    goto LABEL_87;
  }
  LODWORD(v42) = 0;
  Digest = Common::Base32Encoding::GetChars(
             v44[1],
             v39,
             64 - (int)v25,
             (unsigned __int16 *)Src + v25,
             (unsigned int *)&v42);
  if ( Digest < 0 )
  {
    v40 = 993LL;
    goto LABEL_85;
  }
  v29 = (unsigned int)((_DWORD)v42 + v25);
  Common::CryptoProvider::~CryptoProvider(v35);
  Common::GlobalHeap::Free(v35);
LABEL_68:
  v30 = v43;
  memcpy_0(v43, Src, 2 * v29);
  v30[v29] = 0;
  *a2 = v29 + 1;
  return 0LL;
}
