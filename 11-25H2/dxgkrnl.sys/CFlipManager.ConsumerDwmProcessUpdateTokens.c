/*
 * XREFs of ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?CommitPendingUpdates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 *     ?PrepareUpdateTokens@CEndpointResourceStateManager@@QEAAJPEAUFlipManagerObject@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 *     ?SetFlipManagerObjectPreReferenced@CFlipContentToken@@QEAAXPEAUFlipManagerObject@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipManager::ConsumerDwmProcessUpdateTokens(
        CFlipManager *this,
        struct CFlipPropertySet **a2,
        struct CFlipManagerToken *a3,
        struct _LIST_ENTRY *a4)
{
  char v4; // zf
  CEndpointResourceStateManager *v5; // rbx
  char *v7; // r15
  int updated; // esi
  _LIST_ENTRY *Flink; // rcx
  char *p_Blink; // rbx
  _LIST_ENTRY *v13; // rdi
  _LIST_ENTRY *v14; // rcx
  _LIST_ENTRY *Blink; // rax
  __int64 v16; // rcx
  _LIST_ENTRY *v17; // rax
  _LIST_ENTRY *v18; // rdx
  char *v19; // rbx
  _LIST_ENTRY *v20; // rax
  struct _LIST_ENTRY v22; // [rsp+30h] [rbp-38h] BYREF
  bool v23; // [rsp+70h] [rbp+8h] BYREF

  v4 = *((_DWORD *)this + 84) == 2;
  v22.Blink = &v22;
  v5 = (CFlipManager *)((char *)this + 104);
  v22.Flink = &v22;
  v7 = (char *)this - 32;
  updated = CEndpointResourceStateManager::PrepareUpdateTokens(
              (CEndpointResourceStateManager **)this + 13,
              (struct FlipManagerObject *)a2,
              a2[7],
              v4,
              &v22);
  if ( updated < 0 )
  {
    goto LABEL_14;
  }
  CEndpointResourceStateManager::CommitPendingUpdates(v5);
  do
  {
    while ( 1 )
    {
      Flink = v22.Flink;
      if ( v22.Flink == &v22 )
      {
        goto LABEL_15;
      }
      p_Blink = (char *)&v22.Flink[-1].Blink;
      v13 = v22.Flink;
      v14 = v22.Flink->Flink;
      if ( v22.Flink->Flink->Blink != v22.Flink || (Blink = v22.Flink->Blink, Blink->Flink != v22.Flink) )
      {
LABEL_19:
        __fastfail(3u);
      }
      Blink->Flink = v14;
      v14->Blink = Blink;
      updated = ObReferenceObjectByPointer(v7, 3u, g_pDxgkCompositionObjectType, 0);
      if ( updated < 0 )
      {
        break;
      }
      *((_QWORD *)p_Blink + 16) = *((_QWORD *)a3 + 14);
      CFlipContentToken::SetFlipManagerObjectPreReferenced((CFlipContentToken *)p_Blink, (struct FlipManagerObject *)v7);
      *((_QWORD *)p_Blink + 15) = a2[8];
      v16 = *((_QWORD *)a3 + 10);
      if ( v16 )
      {
        p_Blink[232] = *(_BYTE *)(v16 + 28);
        p_Blink[235] = *(_BYTE *)(v16 + 85);
        p_Blink[233] = *(_BYTE *)(v16 + 86);
        p_Blink[234] = *(_BYTE *)(v16 + 84);
        *((_QWORD *)p_Blink + 30) = *(_QWORD *)(v16 + 72);
        *((_DWORD *)p_Blink + 62) = *(_DWORD *)(v16 + 64);
        *((_DWORD *)p_Blink + 63) = *(_DWORD *)(v16 + 80);
        *((_QWORD *)p_Blink + 32) = *(_QWORD *)(v16 + 56);
      }
      updated = CFlipContentToken::InFrame((CFlipContentToken *)p_Blink, &v23);
      if ( updated < 0 || !(*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)p_Blink + 152LL))(p_Blink) )
      {
        break;
      }
      v17 = a4->Blink;
      if ( v17->Flink != a4 )
      {
        goto LABEL_19;
      }
      v13->Flink = a4;
      v13->Blink = v17;
      v17->Flink = v13;
      a4->Blink = v13;
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)p_Blink + 56LL))(p_Blink);
    (**(void (__fastcall ***)(char *, __int64))p_Blink)(p_Blink, 1LL);
  }
  while ( updated >= 0 );
LABEL_14:
  while ( 1 )
  {
    Flink = v22.Flink;
LABEL_15:
    if ( Flink == &v22 )
    {
      return (unsigned int)updated;
    }
    v18 = Flink->Flink;
    v19 = (char *)&Flink[-1].Blink;
    if ( Flink->Flink->Blink != Flink )
    {
      goto LABEL_19;
    }
    v20 = Flink->Blink;
    if ( v20->Flink != Flink )
    {
      goto LABEL_19;
    }
    v20->Flink = v18;
    v18->Blink = v20;
    (*(void (__fastcall **)(_LIST_ENTRY **))(*(_QWORD *)v19 + 56LL))(&Flink[-1].Blink);
    (**(void (__fastcall ***)(char *, __int64))v19)(v19, 1LL);
  }
}
