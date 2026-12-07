/*
 * XREFs of ?GetAPONodeAndConnection@CPipeInstance@@AEBAXAEBU_GUID@@PEAPEBVCProcessNode@@PEAPEBVCConnectionInstance@@PEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?GetBridgeDestinationApo@CStreamGroup@@UEAAJPEAPEAUIAudioProcessingObject@@@Z
 *     ?GetLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@_N@Z
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPipeInstance::GetAPONodeAndConnection(
        CPipeInstance *this,
        const struct _GUID *a2,
        const struct CProcessNode **a3,
        const struct CConnectionInstance **a4,
        struct IAudioProcessingObject **a5)
{
  __int64 v7; // r10
  __int64 v8; // r15
  __int64 v9; // rax
  struct IAudioProcessingObject *v10; // rbx
  struct IAudioProcessingObject *v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rbp
  const struct CConnectionInstance *v14; // r12
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  const struct _GUID *v16; // [rsp+68h] [rbp+10h]
  struct IAudioProcessingObject *v17; // [rsp+70h] [rbp+18h]

  v16 = a2;
  v7 = *((_QWORD *)this + 3);
  v8 = *((_QWORD *)this + 9);
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  while ( v7 )
  {
    v9 = *(_QWORD *)(v8 + 16);
    if ( !*(_QWORD *)v9 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v12 = *(_QWORD *)(v7 + 8);
    v13 = *(_QWORD *)(v7 + 16);
    v8 = *(_QWORD *)(v8 + 8);
    if ( *(_DWORD *)(v13 + 40) == 2 )
    {
      v14 = *(const struct CConnectionInstance **)(*(_QWORD *)v9 + 16LL);
      v11 = *(struct IAudioProcessingObject **)(*(_QWORD *)(v13 + 32) + 40LL);
      v10 = v11;
      v17 = v11;
      if ( v11 )
      {
        ((void (__fastcall *)(struct IAudioProcessingObject *))v11->lpVtbl->AddRef)(v11);
      }
      v15 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, const struct _GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
             v11,
             v16,
             &v15) >= 0 )
      {
        if ( a3 )
        {
          *a3 = (const struct CProcessNode *)v13;
        }
        if ( a4 )
        {
          *a4 = v14;
        }
        if ( a5 )
        {
          v10 = 0LL;
          v17 = 0LL;
          *a5 = v11;
          v11 = 0LL;
        }
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v11 )
        {
          ((void (__fastcall *)(struct IAudioProcessingObject *))v10->lpVtbl->Release)(v10);
        }
        return;
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ((void (__fastcall *)(struct IAudioProcessingObject *))v11->lpVtbl->Release)(v11);
    }
    v7 = v12;
  }
}
