/*
 * XREFs of ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 * Callees:
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 */

void __fastcall SettingsController::_TransitionApplicationPaneContent(__int64 a1, struct DirectUI::Element *a2, int a3)
{
  struct DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  LONG v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-60h]
  __int64 v13; // [rsp+20h] [rbp-60h]
  int v14; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v15[4]; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+34h] [rbp-4Ch]
  int v17; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h]
  struct tagPOINT v19; // [rsp+90h] [rbp+10h] BYREF

  v5 = *(struct DirectUI::Element **)(a1 + 80);
  if ( a2 != v5 )
  {
    if ( a3 == 1 )
    {
      SettingsController::s_DoContentTransition(v5, a2);
    }
    else if ( a3 )
    {
      if ( a3 == 2 )
      {
        v7 = *(_QWORD *)(a1 + 192);
        v14 = 0;
        v13 = v7;
        DirectUI::Element::StartDefer(v7, (__int64)&v14);
        DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 80), 4294967293LL);
        DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
        DirectUI::Element::SetVisible((__int64)a2, 0LL);
        if ( v14 )
        {
          DirectUI::Element::EndDefer(v13);
        }
        v18 = 0LL;
        v16 = 0;
        v17 = 0;
        v15[0] = 0;
        v8 = DirectUI::RelPixToPixel((DirectUI *)0x32);
        v19.y = 0;
        v19.x = v8;
        if ( (int)CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v15, &v19) < 0
          || (int)CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v15, a2) < 0 )
        {
          LOBYTE(v9) = 1;
          DirectUI::Element::SetVisible((__int64)a2, v9);
        }
        else
        {
          LOBYTE(v10) = 1;
          ChangeCurrentAnimationScenario(v10, (__int64)&unk_180443A88);
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v15);
          ChangeCurrentAnimationScenario(0LL, (__int64)&unk_180443A88);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler((CEntranceAnimationScheduler *)v15, v11);
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 192);
      v14 = 0;
      v12 = v6;
      DirectUI::Element::StartDefer(v6, (__int64)&v14);
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 80), 4294967293LL);
      DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
      if ( v14 )
      {
        DirectUI::Element::EndDefer(v12);
      }
    }
    *(_QWORD *)(a1 + 80) = a2;
  }
}
