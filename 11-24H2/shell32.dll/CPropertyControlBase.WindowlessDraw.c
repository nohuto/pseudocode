/*
 * XREFs of ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CPropertyControlBase::WindowlessDraw(
        CPropertyControlBase *this,
        WCHAR *a2,
        const struct tagRECT *a3,
        int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // edi
  void *v10; // rdx
  HGDIOBJ v11; // rsi
  CIconListControl *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 (__fastcall *v15)(CIconListControl *, const WCHAR *, LPRECT, int, int); // rax
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // ebp
  tagRECT rcDst; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_BaseControl_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      &v22);
  }
  v8 = *((_DWORD *)this + 30);
  v9 = -1;
  if ( v8 != -1879048193 )
  {
    v9 = SetTextColor((HDC)a2, v8);
  }
  v10 = (void *)*((_QWORD *)this + 19);
  v11 = 0LL;
  if ( v10 )
  {
    v11 = SelectObject((HDC)a2, v10);
  }
  v12 = (CPropertyControlBase *)((char *)this - 72);
  v13 = *((_QWORD *)this - 9);
  rcDst = *a3;
  v14 = a4 & 0xFFFFFFF9;
  v15 = *(__int64 (__fastcall **)(CIconListControl *, const WCHAR *, LPRECT, int, int))(v13 + 80);
  if ( v15 == CIconListControl::v_DrawContent )
  {
    v16 = CIconListControl::v_DrawContent(v12, a2, &rcDst, v14, 0);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(CIconListControl *, WCHAR *, tagRECT *, __int64))v15)(v12, a2, &rcDst, v14);
  }
  v19 = v16;
  if ( v11 )
  {
    SelectObject((HDC)a2, v11);
  }
  if ( v9 != -1879048193 )
  {
    SetTextColor((HDC)a2, v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v17, &Properties_BaseControl_WindowlessDraw_Stop, v18, 1u, &v22);
  }
  return v19;
}
