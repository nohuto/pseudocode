/*
 * XREFs of ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180167650
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180167774 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x1801677AC (-_GetDragWindowCF@@YAGXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ @ 0x18028FF94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDropSource::GiveFeedback(struct IDataObject **this, char a2)
{
  unsigned int v4; // esi
  __int16 IsShowingLayeredCF; // ax
  HCURSOR CursorW; // rax
  WPARAM v8; // rdi
  int v9; // ebx
  int v10; // ebx
  __int16 DragWindowCF; // ax
  unsigned int DWORD; // ebx
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 262402;
  if ( IsAppThemed() )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    if ( (unsigned int)DataObj_GetDWORD(this[2], IsShowingLayeredCF, 0) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v8 = 2LL;
      v9 = a2 & 7;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 3 )
            v8 = 4LL;
        }
        else
        {
          v8 = 3LL;
        }
      }
      else
      {
        v8 = 1LL;
      }
      DragWindowCF = _GetDragWindowCF();
      DWORD = DataObj_GetDWORD(this[2], DragWindowCF, 0);
      if ( DWORD )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997935>::GetImpl'::`2'::impl) )
        {
          if ( !SendNotifyMessageW((HWND)DWORD, 0x402u, v8, 0LL) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0xF13,
              (unsigned int)"shell\\shell32\\dragdrop.cpp",
              v13);
        }
        else
        {
          SendMessageW((HWND)DWORD, 0x402u, v8, 0LL);
        }
        return 0;
      }
    }
  }
  return v4;
}
