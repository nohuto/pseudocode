/*
 * XREFs of ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall CListViewHost::IsSameAsPreviousWorkAreas(
        CListViewHost *this,
        const struct tagLVWORKAREAWITHDPI *a2,
        int a3)
{
  char v5; // bl
  void *v6; // rcx
  char v7; // bl
  void *v8; // rcx
  void *v10; // rcx
  unsigned __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v13; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF

  v11 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v13 = 0LL;
  v5 = 1;
  v14 = 1;
  if ( (int)CListViewHost::GetWorkAreasWithDPI(this, &v11, &v13) < 0 || !v11 || a3 != (_DWORD)v11 )
  {
    v5 = 0;
  }
  if ( v14 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v13;
    if ( v6 )
    {
      CZeroInitNew::operator delete(v6);
    }
  }
  if ( v5 )
  {
    v7 = AreWorkAreasEqual(a2, (const struct tagLVWORKAREAWITHDPI *)lpMem, a3);
    v8 = lpMem;
    lpMem = 0LL;
    if ( v8 )
    {
      CZeroInitNew::operator delete(v8);
    }
    return v7;
  }
  else
  {
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
    {
      CZeroInitNew::operator delete(v10);
    }
    return 0;
  }
}
