/*
 * XREFs of ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180013D20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180013D90 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop(RudeWindowWin32Functions *this, HWND a2)
{
  __int64 v2; // rax
  __int64 (*v4)(void); // rax
  char v5; // al
  bool result; // al
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v7 = 0;
  v4 = *(__int64 (**)(void))(v2 + 168);
  if ( (char *)v4 == (char *)RudeWindowWin32Functions::GetExStyleFromWindow )
    v5 = RudeWindowWin32Functions::GetExStyleFromWindow(this, a2);
  else
    v5 = v4();
  if ( (v5 & 8) == 0 )
    return 0;
  if ( !(unsigned int)GetWindowBand(a2, &v7) )
    return 0;
  result = 1;
  if ( v7 != 1 )
    return 0;
  return result;
}
