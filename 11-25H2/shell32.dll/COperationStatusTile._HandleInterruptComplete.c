/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___
 *     McTemplateU0q_EtwEventWriteTransfer
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v1; // ebp
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rbx
  unsigned __int16 v6; // ax
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  __int64 v9; // rcx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rsi
  COperationStatusTile *i; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 54);
  v3 = *((_QWORD *)this + 19);
  v4 = StrToID((__int64)L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v6 = StrToID((__int64)L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v6) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
        goto LABEL_9;
      }
      McTemplateU0q_EtwEventWriteTransfer(v7, &OperationManager_ConfirmationFinished_Info, *((unsigned int *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v8 = StrToID((__int64)L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v8) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0q_EtwEventWriteTransfer(v9, &OperationManager_ConflictFinished_Info, *((unsigned int *)this + 24));
        }
      }
    }
  }
LABEL_9:
  v10 = StrToID((__int64)L"IdTileDecideForEach");
  v11 = DirectUI::Element::FindDescendent(Descendent, v10);
  v12 = element_cast<ConflictItemTile>(v11);
  v13 = v12;
  if ( v12 )
  {
    v14 = *(_QWORD *)(v12 + 216);
    if ( v14 )
    {
      *(_QWORD *)(v12 + 216) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *(_QWORD *)(v13 + 224);
    if ( v15 )
    {
      *(_QWORD *)(v13 + 224) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = 0LL;
  for ( i = this; v16 < *((_QWORD *)this + 14); ++v16 )
  {
    v17 = *((_QWORD *)this + 13);
    v18 = *(_QWORD *)(v17 + 8 * v16);
    if ( v18 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 8LL))(*(_QWORD *)(v17 + 8 * v16));
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___(
        v18,
        (__int64)&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)COperationStatusTile::_StartAnimation((__int64)this, 3u) < 0 )
  {
    COperationStatusTile::_CompleteSwitchFromInterrupt(this, 0LL);
  }
  CoTaskMemFree(*((LPVOID *)this + 48));
  *((_QWORD *)this + 48) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
}
