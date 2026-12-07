/*
 * XREFs of ?SetIsCursor@CVisual@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 * Callers:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?IsCursorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionSetCursor@CVisualProxy@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 */

__int64 __fastcall CVisual::SetIsCursor(__int64 a1, char a2, __int64 *a3)
{
  int v3; // eax
  __int64 v4; // rcx
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+38h] [rbp-10h]

  v3 = *((_DWORD *)a3 + 2);
  v4 = *(_QWORD *)(a1 + 16);
  v8 = *a3;
  v9 = v3;
  v5 = CVisualProxy::PartitionSetCursor(v4, a2, (__int64)&v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x177u, 0LL);
  }
  return v6;
}
