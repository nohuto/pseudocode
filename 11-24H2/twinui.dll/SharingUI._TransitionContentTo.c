/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // edi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // r14
  _DWORD *Children; // rdi
  __int64 v9; // r8
  __int64 i; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  struct DirectUI::Element *v15; // rdx
  int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // rcx
  bool v20; // [rsp+30h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+40h] [rbp-48h] BYREF

  v2 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 74) )
  {
    v5 = StrToID((__int64)L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 152) )
    {
      v21.Ptr = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v21);
      if ( Children )
      {
        for ( i = 0LL; (unsigned int)i < (*Children & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
        {
          v11 = Children + 2;
          if ( (*Children & 0x10000000) != 0 )
          {
            v11 = (_QWORD *)*v11;
          }
          LOBYTE(v9) = 1;
          DUIStopPVLAnimation(v11[i], 2LL, v9);
        }
      }
      CValuePtr::Release((CValuePtr *)&v21);
      *((_DWORD *)this + 152) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_TransitionContent_Stop,
          v12,
          1u,
          &v21);
      }
    }
    v2 = DirectUI::Element::Add(v7, (__int64)a2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos((__int64)a2, 0xFFFFFFFFLL);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_TransitionContent_Start,
            v13,
            1u,
            &v21);
        }
        v15 = (struct DirectUI::Element *)*((_QWORD *)this + 74);
        if ( v15 )
        {
          v21.Ptr = 0LL;
          v16 = DirectUI::DuiPVLTrigger::TriggerCrossfade(
                  (void **)&v21,
                  v15,
                  a2,
                  v14,
                  1,
                  1,
                  v20,
                  (unsigned int *)this + 152);
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
          if ( v16 >= 0 )
          {
            goto LABEL_23;
          }
        }
        LOBYTE(v15) = 1;
        v2 = DirectUI::Element::SetVisible((__int64)a2, (__int64)v15);
        if ( v2 >= 0 )
        {
          v18 = *((_QWORD *)this + 74);
          if ( v18 )
          {
            DirectUI::Element::DestroyAll(v18, 0LL);
            *((_QWORD *)this + 74) = 0LL;
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_TransitionContent_Stop,
            v17,
            1u,
            &v21);
        }
        if ( v2 >= 0 )
        {
LABEL_23:
          *((_QWORD *)this + 74) = a2;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}
