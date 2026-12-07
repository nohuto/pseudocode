/*
 * XREFs of ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CRecalcProp::s_xxxOnWindowBecomingVisible(struct tagWND *a1, struct tagWINDOWPOS *a2)
{
  struct CRecalcProp *RecalcProperty; // rax
  CRecalcProp *v5; // rsi
  HWND v6; // rcx
  int v7; // edx
  UINT flags; // ecx
  int v9; // r9d
  int v10; // r11d
  _DWORD v11[2]; // [rsp+20h] [rbp-40h] BYREF
  char v12; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+2Ch] [rbp-34h]
  int v14; // [rsp+30h] [rbp-30h]
  __int128 *v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF

  if ( (a2->flags & 0x40) != 0
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) == 0
    && IsTopLevelWindow((__int64)a1)
    && (*((_DWORD *)a1 + 96) & 0x10) == 0 )
  {
    RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
    v5 = RecalcProperty;
    if ( RecalcProperty )
    {
      if ( *((_DWORD *)RecalcProperty + 6) == 2
        && !CRecalcState::ShouldDeferRecalc(*((_QWORD *)RecalcProperty + 4), (__int64)a1, 3) )
      {
        if ( (a2->flags & 3) != 3 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 || IsArranged(a1) )
        {
          CRecalcProp::SetPendingStateToProcessed(v5);
        }
        else
        {
          v11[0] = 0;
          v11[1] = 0;
          v13 = 0;
          v14 = 0;
          v6 = *(HWND *)a1;
          v12 = 0;
          v15 = &v17;
          v17 = 0LL;
          v16 = 4;
          CRecalcProp::s_xxxProcessTopologyChange(v6, (struct CRecalcContext *)v11);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
            && v11[0] == 4 )
          {
            v7 = DWORD1(v17);
            if ( (_QWORD)v17 == *(_QWORD *)&a2->x )
            {
              flags = a2->flags;
            }
            else
            {
              flags = a2->flags & 0xFFFFFFFD;
            }
            v9 = HIDWORD(v17);
            v10 = DWORD2(v17) - v17;
            if ( __PAIR64__(HIDWORD(v17) - DWORD1(v17), DWORD2(v17) - (int)v17) != *(_QWORD *)&a2->cx )
            {
              flags &= ~1u;
            }
            a2->x = v17;
            a2->flags = flags | 0x80000;
            a2->cy = v9 - v7;
            a2->y = v7;
            a2->cx = v10;
          }
        }
      }
    }
  }
}
