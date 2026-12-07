/*
 * XREFs of ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callers:
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callees:
 *     ??0CTrackingTooltip@@QEAA@XZ
 *     ??_GCTrackingTooltip@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Initialize@CTrackingTooltip@@QEAAJPEBUtagPOINT@@PEAG@Z
 *     ?LoadFeedbackString@CContactManager@@IEAAPEAGPEAUHINSTANCE__@@HPEAH@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAt@?$DynArray@UCFlickTextFeedback@@$0A@@@QEAAJI@Z
 *     ?Update@CTrackingTooltip@@QEAAXPEBUtagPOINT@@PEAG@Z
 */

__int64 __fastcall CContactManager::HandleFlickFeedbackMessage(CContactManager *this, char a2, int a3)
{
  int v3; // ebp
  __int64 *v4; // rsi
  unsigned __int16 *FeedbackString; // r14
  __int64 i; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  CTrackingTooltip *v9; // rcx
  __int64 v10; // rax
  UINT v11; // ebx
  HMODULE ModuleHandleW; // rax
  CContactManager *v13; // rcx
  const struct std::nothrow_t *v14; // rdx
  CTrackingTooltip *v15; // rax
  CTrackingTooltip *v16; // rcx
  CTrackingTooltip *v17; // rcx
  CTrackingTooltip *v18; // rcx
  unsigned int v20; // [rsp+20h] [rbp-28h]
  CTrackingTooltip *v21; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (__int64 *)((char *)this + 184);
  FeedbackString = 0LL;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *((_DWORD *)this + 52) )
    {
      goto LABEL_24;
    }
    v7 = *v4;
    v8 = 3 * i;
    if ( *(_DWORD *)(*v4 + 24 * i) == a3 )
    {
      break;
    }
  }
  if ( (int)i < 0 )
  {
    goto LABEL_24;
  }
  v9 = *(CTrackingTooltip **)(v7 + 24 * i + 16);
  if ( a2 )
  {
    if ( v9 )
    {
      CTrackingTooltip::Update(v9, (const struct tagPOINT *)(v7 + 8 + 24 * i), 0LL);
      goto LABEL_24;
    }
    _mm_lfence();
    v10 = *v4;
    LODWORD(v21) = 0;
    v11 = dword_180111CC0[*(int *)(v10 + 24 * i + 4)];
    ModuleHandleW = GetModuleHandleW(0LL);
    FeedbackString = (unsigned __int16 *)CContactManager::LoadFeedbackString(v13, ModuleHandleW, v11, (int *)&v21);
    if ( !FeedbackString )
    {
      v20 = 1644;
LABEL_11:
      v3 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, v20, 0LL);
      goto LABEL_24;
    }
    v15 = (CTrackingTooltip *)operator new[](0x70uLL, v14);
    v21 = v15;
    if ( v15 )
    {
      v16 = CTrackingTooltip::CTrackingTooltip(v15);
    }
    else
    {
      v16 = 0LL;
    }
    *(_QWORD *)(*v4 + 8 * v8 + 16) = v16;
    v17 = *(CTrackingTooltip **)(*v4 + 8 * v8 + 16);
    if ( !v17 )
    {
      v20 = 1648;
      goto LABEL_11;
    }
    v3 = CTrackingTooltip::Initialize(v17, (const struct tagPOINT *)(*v4 + 8 + 8 * v8), FeedbackString);
    if ( v3 < 0 )
    {
      v18 = *(CTrackingTooltip **)(*v4 + 8 * v8 + 16);
      if ( v18 )
      {
        CTrackingTooltip::`scalar deleting destructor'(v18);
      }
      *(_QWORD *)(*v4 + 8 * v8 + 16) = 0LL;
    }
  }
  else
  {
    if ( v9 )
    {
      CTrackingTooltip::`scalar deleting destructor'(v9);
    }
    *(_QWORD *)(*v4 + 24 * i + 16) = 0LL;
    DynArray<CFlickTextFeedback,0>::RemoveAt(v4, i);
  }
LABEL_24:
  DefaultHeap::Free(FeedbackString);
  return (unsigned int)v3;
}
