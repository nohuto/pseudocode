/*
 * XREFs of EdgyRegisterListener
 * Callers:
 *     NtUserRegisterEdgy
 * Callees:
 *     ?_AddOrUpdateListener@Edgy@@YAHPEAUtagDESKTOP@@PEAXW4tagEDGY_LOCATION@@PEAUHWND__@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall EdgyRegisterListener(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  struct tagDESKTOP *v4; // rsi
  struct tagTHREADINFO *v5; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 16);
  v4 = *(struct tagDESKTOP **)a1;
  v5 = PtiCurrent();
  return Edgy::_AddOrUpdateListener(*((Edgy **)v5 + 62), v4, v3, v2);
}
