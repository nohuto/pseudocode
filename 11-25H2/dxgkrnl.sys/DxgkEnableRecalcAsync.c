/*
 * XREFs of ?DxgkEnableRecalcAsync@@YAJPEAU_DXGK_DESKTOP_RECALC_ENABLE@@@Z
 * Callers:
 *     ?ReEnableDesktopRecalc@RAPID_HPD_MANAGER_2@@AEAAJXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkWriteDiagEntry
 */

__int64 __fastcall DxgkEnableRecalcAsync(struct _DXGK_DESKTOP_RECALC_ENABLE *a1)
{
  int v2; // eax
  __int64 v3; // rbp
  int v5; // [rsp+50h] [rbp-38h] BYREF
  __int64 v6; // [rsp+54h] [rbp-34h]
  int v7; // [rsp+5Ch] [rbp-2Ch]
  struct _DXGK_DESKTOP_RECALC_ENABLE *v8; // [rsp+60h] [rbp-28h]
  __int64 v9; // [rsp+68h] [rbp-20h]

  if ( a1 )
  {
    *((_DWORD *)a1 + 22) = 0;
  }
  v6 = 0LL;
  v7 = 0;
  v9 = 0LL;
  v5 = 18;
  v8 = a1;
  v2 = SMgrGdiCallout((__int64)&v5, 0x200000000LL, 0LL, (__int64)DxgkEnableRecalcSessionCallback, (__int64)a1, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 7906;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to enable recalc asynchronously. Status: 0x%08X",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( a1 )
    {
      *((_DWORD *)a1 + 22) = v3;
      *(_DWORD *)a1 = 60;
      *((_DWORD *)a1 + 1) = 96;
      *((_DWORD *)a1 + 10) = 0;
      *((_QWORD *)a1 + 4) = 0LL;
      *((_QWORD *)a1 + 1) = 0LL;
      *((_OWORD *)a1 + 1) = 0LL;
      DxgkWriteDiagEntry(a1);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
    }
    else
    {
      DxgkLogCodePointPacket(0x90u, v3, 0, 0, 0LL);
    }
  }
  return (unsigned int)v3;
}
