/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18030E768
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18030D724 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18030E0BC (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC50 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x18030552C (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x18030EBA8 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // r14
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
  DirectUI::Element *v18; // rcx
  bool v20; // [rsp+30h] [rbp-58h]
  void *v21[2]; // [rsp+40h] [rbp-48h] BYREF

  v2 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 74) )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 152) )
    {
      v21[0] = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, v21);
      if ( Children )
      {
        for ( i = 0LL; (unsigned int)i < (*Children & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
        {
          v11 = Children + 2;
          if ( (*Children & 0x10000000) != 0 )
            v11 = (_QWORD *)*v11;
          LOBYTE(v9) = 1;
          DUIStopPVLAnimation(v11[i], 2LL, v9);
        }
      }
      CValuePtr::Release((DirectUI::Value **)v21);
      *((_DWORD *)this + 152) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_TransitionContent_Stop,
          v12,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v21);
    }
    v2 = DirectUI::Element::Add(v7, a2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos(a2, -1);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_TransitionContent_Start,
            v13,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v21);
        v15 = (struct DirectUI::Element *)*((_QWORD *)this + 74);
        if ( v15 )
        {
          v21[0] = 0LL;
          v16 = DirectUI::DuiPVLTrigger::TriggerCrossfade(v21, v15, a2, v14, 1, 1, v20, (unsigned int *)this + 152);
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v21);
          if ( v16 >= 0 )
            goto LABEL_23;
        }
        v2 = DirectUI::Element::SetVisible(a2, 1);
        if ( v2 >= 0 )
        {
          v18 = (DirectUI::Element *)*((_QWORD *)this + 74);
          if ( v18 )
          {
            DirectUI::Element::DestroyAll(v18, 0);
            *((_QWORD *)this + 74) = 0LL;
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_TransitionContent_Stop,
            v17,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v21);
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
