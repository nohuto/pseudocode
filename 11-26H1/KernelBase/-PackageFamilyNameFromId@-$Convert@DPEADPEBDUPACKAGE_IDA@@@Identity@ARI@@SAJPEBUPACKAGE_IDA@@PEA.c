/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18012BBE4
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x180156860 (PackageFamilyNameFromFullNameA.c)
 *     PackageFamilyNameFromIdA @ 0x1801568F0 (PackageFamilyNameFromIdA.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1801586D4 (--$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x180158720 (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(
        _QWORD *a1,
        _DWORD *a2,
        void *a3)
{
  __int64 v6; // rcx
  ReservedForLocalUse *v7; // r9
  __int64 v8; // rbx
  ReservedForLocalUse *v9; // r8
  __int64 v10; // r8
  char v11; // r10
  _BYTE *v12; // r11
  __int64 v13; // r9
  const void *v15; // r9
  int v16; // esi
  __int64 result; // rax
  size_t Size[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE Src[64]; // [rsp+30h] [rbp-68h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, sizeof(Src));
  v7 = (ReservedForLocalUse *)a1[2];
  if ( !v7 )
    return 87LL;
  Size[0] = a1[2];
  v8 = 0LL;
  v9 = v7;
  while ( *(_BYTE *)v9 )
  {
    if ( (unsigned int)v8 >= 0x32 )
      return 87LL;
    LOBYTE(v6) = *(_BYTE *)v9;
    if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(v6) )
      return 87LL;
    *v12 = v11;
    v9 = (ReservedForLocalUse *)(v10 + 1);
    v8 = (unsigned int)(v8 + 1);
  }
  if ( (unsigned int)v8 < 3
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)v9 - (_DWORD)v7),
                          v7) )
  {
    return 87LL;
  }
  v13 = a1[5];
  Src[v8] = 95;
  LODWORD(Size[0]) = 0;
  if ( !(v13
       ? ReservedForLocalUse::IsPublisherIdValid<char,char const *>(v13, Size)
       : (unsigned __int8)ReservedForLocalUse::IsPublisherValid<char,char const *>(a1[3], Size)) )
    return 87LL;
  v16 = v8 + 15;
  if ( *a2 >= (unsigned int)(v8 + 15) )
  {
    if ( v15 )
    {
      memcpy_0(&Src[(unsigned int)(v8 + 1)], v15, LODWORD(Size[0]));
      memcpy_0(a3, Src, (unsigned int)(v8 + 14));
      *((_BYTE *)a3 + (unsigned int)(v8 + 14)) = 0;
      result = 0LL;
      *a2 = v16;
    }
    else
    {
      return 50LL;
    }
  }
  else
  {
    *a2 = v16;
    return 122LL;
  }
  return result;
}
