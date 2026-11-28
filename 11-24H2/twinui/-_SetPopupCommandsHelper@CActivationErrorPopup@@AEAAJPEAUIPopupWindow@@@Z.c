/*
 * XREFs of ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180142884
 * Callers:
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180136B18 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801340B4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180141F6C (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetPopupCommandsHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  int Command; // eax
  int v8; // edi
  __int64 *v9; // rbx
  __int64 v10; // rsi
  unsigned int v12[4]; // [rsp+20h] [rbp-48h]
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]

  v12[0] = 10617;
  v3 = *((_QWORD *)this + 3);
  v12[1] = 13648;
  v12[2] = *(_DWORD *)(v3 + 32);
  v14 = 0LL;
  v13 = 0LL;
  v5 = (*(_DWORD *)(v3 + 32) != 0) + 2;
  v6 = 0LL;
  while ( (unsigned int)v6 < v5 )
  {
    Command = CActivationErrorPopup::_CreateCommand(this, v12[v6], (struct IPopupCommand **)&v13 + v6);
    v6 = (unsigned int)(v6 + 1);
    v8 = Command;
    if ( Command < 0 )
      goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD, __int128 *))(*(_QWORD *)a2 + 64LL))(a2, v5, &v13);
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, v5 - 1);
    v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, v5 - 1);
  }
LABEL_7:
  v9 = (__int64 *)&v13;
  v10 = 3LL;
  do
  {
    SafeRelease<IShellItemArray>(v9++);
    --v10;
  }
  while ( v10 );
  return (unsigned int)v8;
}
