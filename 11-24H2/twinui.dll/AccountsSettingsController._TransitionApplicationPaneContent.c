/*
 * XREFs of ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 */

void __fastcall AccountsSettingsController::_TransitionApplicationPaneContent(
        __int64 a1,
        struct DirectUI::Element *a2,
        int a3)
{
  struct DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  LONG v8; // eax
  __int64 v9; // rdx
  void *v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-60h]
  __int64 v12; // [rsp+20h] [rbp-60h]
  int v13; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+34h] [rbp-4Ch]
  int v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  struct tagPOINT v18; // [rsp+90h] [rbp+10h] BYREF

  v5 = *(struct DirectUI::Element **)(a1 + 72);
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
        v7 = *(_QWORD *)(a1 + 112);
        v13 = 0;
        v12 = v7;
        DirectUI::Element::StartDefer(v7, (__int64)&v13);
        DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 72), 4294967293LL);
        DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
        DirectUI::Element::SetVisible((__int64)a2, 0LL);
        if ( v13 )
        {
          DirectUI::Element::EndDefer(v12);
        }
        v17 = 0LL;
        v15 = 0;
        v16 = 0;
        v14[0] = 0;
        v8 = DirectUI::RelPixToPixel((DirectUI *)0x32);
        v18.y = 0;
        v18.x = v8;
        if ( (int)CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v14, &v18) < 0
          || (int)CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v14, a2) < 0 )
        {
          LOBYTE(v9) = 1;
          DirectUI::Element::SetVisible((__int64)a2, v9);
        }
        else
        {
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v14);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler((CEntranceAnimationScheduler *)v14, v10);
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 112);
      v13 = 0;
      v11 = v6;
      DirectUI::Element::StartDefer(v6, (__int64)&v13);
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 72), 4294967293LL);
      DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
      if ( v13 )
      {
        DirectUI::Element::EndDefer(v11);
      }
    }
    *(_QWORD *)(a1 + 72) = a2;
  }
}
