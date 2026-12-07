/*
 * XREFs of ?DoesWindowQualifyAsSecondaryWindow@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@0@Z
 * Callers:
 *     ?LookForSecondaryWindows@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?ShouldInclude@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@@Z
 * Callees:
 *     ?DoWindowsIntersect@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@0@Z
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 */

char __fastcall CapturedWindowRepresentation::DoesWindowQualifyAsSecondaryWindow(
        CapturedWindowRepresentation *this,
        struct CWindowData *a2,
        struct CWindowData *a3)
{
  HWND v5; // rcx
  char v6; // di
  CapturedWindowRepresentation *v8; // rcx
  DWORD v10; // [rsp+40h] [rbp+18h] BYREF

  v5 = (HWND)*((_QWORD *)a3 + 5);
  v6 = 0;
  v10 = 0;
  if ( !GetWindowThreadProcessId(v5, &v10) || v10 != *((_DWORD *)this + 20) && *((struct CWindowData **)a3 + 75) != a2 )
  {
    return 0;
  }
  if ( *(struct CWindowData **)a3 != a3
    && CWindowData::IsWindowVisibleAndUncloaked(a3)
    && *((_QWORD *)a3 + 55)
    && (*((int *)a3 + 29) < 0 || *((char *)a3 + 120) < 0)
    && CapturedWindowRepresentation::DoWindowsIntersect(v8, a2, a3) )
  {
    return 1;
  }
  return v6;
}
