/*
 * XREFs of ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x18048EFC4
 * Callers:
 *     ?GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z @ 0x18048F1C0 (-GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801E81A4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x180492400 (-_EnsureMachineName@CPublishBase@@IEAAJXZ.c)
 */

__int64 __fastcall CPublishBaseWithOwner::GetOwner(
        CPublishBaseWithOwner *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        LPVOID *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  __int64 **v6; // rdi
  char *v7; // r14
  int String; // ebx
  unsigned __int16 **v9; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  char *v16; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 **v17; // [rsp+30h] [rbp-48h]
  unsigned __int16 **v18; // [rsp+38h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-30h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-28h] BYREF
  LPVOID v22; // [rsp+58h] [rbp-20h] BYREF

  v20 = 0LL;
  v6 = (__int64 **)((char *)this + 24);
  v21 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  String = 0;
  pv = 0LL;
  v9 = a3;
  v17 = a3;
  v18 = a2;
  v16 = 0LL;
  if ( a2 )
  {
    String = INamedPropertyStore_GetString(*v6, (__int64)L"un", (PWSTR *)&v20);
    if ( String < 0 )
      goto LABEL_16;
    v9 = v17;
  }
  if ( v9 )
  {
    String = INamedPropertyStore_GetString(*v6, (__int64)L"a", (PWSTR *)&v21);
    if ( String < 0 )
      goto LABEL_16;
  }
  if ( a4 )
  {
    String = INamedPropertyStore_GetString(*v6, (__int64)L"s", (PWSTR *)&v22);
    if ( String < 0 )
      goto LABEL_16;
  }
  if ( a5 )
  {
    String = INamedPropertyStore_GetString(*((__int64 **)this + 3), (__int64)L"cs", (PWSTR *)&pv);
    if ( String < 0 )
      goto LABEL_16;
    if ( !*(_WORD *)pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  if ( !a6 )
    goto LABEL_15;
  String = CPublishBase::_EnsureMachineName(this);
  if ( String >= 0 )
  {
    v14 = _AllocString<CTCoAllocPolicy>(v13, v12, *((const WCHAR **)this + 4), &v16);
    v7 = v16;
    String = v14;
LABEL_15:
    if ( String >= 0 )
      goto LABEL_17;
  }
LABEL_16:
  CoTaskMemFree(v20);
  v20 = 0LL;
  CoTaskMemFree(v21);
  v21 = 0LL;
  CoTaskMemFree(v22);
  v22 = 0LL;
  CoTaskMemFree(pv);
  pv = 0LL;
  CoTaskMemFree(v7);
  v7 = 0LL;
LABEL_17:
  if ( v18 )
    *v18 = (unsigned __int16 *)v20;
  if ( v17 )
    *v17 = (unsigned __int16 *)v21;
  if ( a4 )
    *a4 = v22;
  if ( a5 )
    *a5 = (unsigned __int16 *)pv;
  if ( a6 )
    *a6 = (unsigned __int16 *)v7;
  return (unsigned int)String;
}
