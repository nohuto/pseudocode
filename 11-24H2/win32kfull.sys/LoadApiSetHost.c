/*
 * XREFs of ?LoadApiSetHost@@YAJPEAU_Win32kApiSetHost@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ResolveApiSetHost@@YAJPEAU_Win32kApiSet@@PEAX@Z
 * Callees:
 *     ?FormFullImageName@@YAKPEBU_UNICODE_STRING@@PEAU1@1@Z
 *     AddApiSetHostLoadRefCount
 */

__int64 __fastcall LoadApiSetHost(struct _Win32kApiSetHost *a1, const STRING *a2)
{
  unsigned int v2; // ebx
  struct _UNICODE_STRING *v5; // rcx
  int v6; // esi
  int v7; // eax
  int SystemImage; // eax
  PVOID P[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _UNICODE_STRING v11; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&v11.Length = 2883626LL;
  v11.Buffer = (PWCH)L"\\SystemRoot\\System32\\";
  v2 = 0;
  v12[0] = 3932218LL;
  v12[1] = L"\\SystemRoot\\System32\\Drivers\\";
  v5 = &v11;
  v6 = 0;
  *(_OWORD *)P = 0LL;
  while ( 1 )
  {
    v7 = v6++;
    if ( v7 >= 2 )
    {
      return v2;
    }
    if ( !(unsigned int)FormFullImageName(v5, a2, (STRING *)P) )
    {
      return (unsigned int)-1073741801;
    }
    SystemImage = MmLoadSystemImage((__int64)P, 0LL, 0LL, 0x80000000LL, (__int64)a1 + 40, (__int64)a1 + 32);
    v2 = SystemImage;
    if ( SystemImage == -1073741554 || SystemImage == -1073741411 )
    {
      AddApiSetHostLoadRefCount((__int64)a1, (const UNICODE_STRING *)P);
      v2 = 0;
LABEL_11:
      ExFreePoolWithTag(P[1], 0);
      return v2;
    }
    if ( SystemImage != -1073741772 )
    {
      if ( SystemImage >= 0 )
      {
        AddApiSetHostLoadRefCount((__int64)a1, (const UNICODE_STRING *)P);
      }
      goto LABEL_11;
    }
    ExFreePoolWithTag(P[1], 0);
    P[1] = 0LL;
    v5 = (struct _UNICODE_STRING *)v12;
  }
}
