/*
 * XREFs of ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x1802F6C80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1802F55F8 (--$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VGroupNavigationBehav.c)
 *     ??$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ @ 0x1802F5748 (--$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotStopBehavior@@@12.c)
 *     ??$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTabJumpBehavior@@@12@XZ @ 0x1802F57F0 (--$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTabJumpBehavior@@@12@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall KeyboardNavigationBehaviorFactory::CreateBehavior(
        KeyboardNavigationBehaviorFactory *this,
        const WCHAR *a2,
        struct IDuiBehavior **a3)
{
  unsigned int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IDuiBehavior **); // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IDuiBehavior **); // [rsp+30h] [rbp-19h] BYREF
  WCHAR v9[8]; // [rsp+38h] [rbp-11h] BYREF
  WCHAR String2[12]; // [rsp+48h] [rbp-1h] BYREF
  WCHAR v11[16]; // [rsp+60h] [rbp+17h] BYREF

  *a3 = 0LL;
  wcscpy((wchar_t *)String2, L"OneShotStop");
  v5 = -2147023728;
  wcscpy((wchar_t *)v11, L"GroupNavigation");
  wcscpy((wchar_t *)v9, L"TabJump");
  if ( CompareStringOrdinal(a2, 12, String2, 12, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<OneShotStopBehavior,>(&v8);
  }
  else
  {
    if ( CompareStringOrdinal(a2, 16, v11, 16, 0) != 2 )
    {
      if ( CompareStringOrdinal(a2, 8, v9, 8, 0) == 2 )
      {
        Microsoft::WRL::Details::Make<TabJumpBehavior,>(&v8);
        v6 = v8;
        v5 = v8 ? (**v8)(v8, &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485, a3) : -2147024882;
        if ( v6 )
          goto LABEL_15;
      }
      return v5;
    }
    Microsoft::WRL::Details::Make<GroupNavigationBehavior,>(&v8);
  }
  v6 = v8;
  if ( v8 )
    v5 = (**v8)(v8, &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485, a3);
  else
    v5 = -2147024882;
  if ( v6 )
LABEL_15:
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IDuiBehavior **)))(*v6)[2])(v6);
  return v5;
}
