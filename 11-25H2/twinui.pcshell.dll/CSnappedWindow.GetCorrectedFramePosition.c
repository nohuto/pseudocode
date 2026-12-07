/*
 * XREFs of ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z
 *     ?ExtendRectToContainer@SnapLayoutHelpers@@YA?AUCRect@Geometry@@AEBU23@0W4ExtendRectFlags@1@@Z
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_OWORD *__fastcall CSnappedWindow::GetCorrectedFramePosition(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rcx
  char v5; // al
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)*(unsigned int *)(a1 + 40)) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 88LL))(v4, &v8) >= 0 )
    {
      v5 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(*(_DWORD *)(a1 + 40));
      *a2 = *(_OWORD *)SnapLayoutHelpers::ExtendRectToContainer((__int64)v7, &v8, a2, v5);
    }
  }
  return a2;
}
