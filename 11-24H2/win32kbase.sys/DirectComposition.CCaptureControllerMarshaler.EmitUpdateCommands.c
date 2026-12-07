/*
 * XREFs of ?EmitUpdateCommands@CCaptureControllerMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetContentOffsetCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetReferenceVisualCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSuspendOnScreenOffCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CMarshaledArray@U_DWMCaptureWindowInformation@@$0HBGDEDEE@$0BAAA@$0BPH@$0BPI@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

char __fastcall DirectComposition::CCaptureControllerMarshaler::EmitUpdateCommands(
        DirectComposition::CCaptureControllerMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v2; // bl
  int *v3; // rsi
  int v4; // eax
  char *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  char *v15; // rcx
  char *v16; // rcx
  void *v18; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  v3 = (int *)((char *)this + 16);
  v4 = *((_DWORD *)this + 4);
  if ( (v4 & 0x20) != 0 )
  {
    v18 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v18) )
    {
      return v2;
    }
    v7 = (char *)v18;
    *(_DWORD *)v18 = 16;
    *(_QWORD *)(v7 + 4) = 0LL;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 1) = 496;
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 8);
    v8 = *((_QWORD *)this + 7);
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 32);
    }
    else
    {
      v9 = 0;
    }
    *((_DWORD *)v7 + 3) = v9;
    *v3 &= ~0x20u;
    v4 = *v3;
  }
  if ( (v4 & 0x40) != 0 )
  {
    v18 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v18) )
    {
      return v2;
    }
    v10 = (char *)v18;
    *(_DWORD *)v18 = 16;
    *(_QWORD *)(v10 + 4) = 0LL;
    *((_DWORD *)v10 + 3) = 0;
    *((_DWORD *)v10 + 1) = 497;
    *((_DWORD *)v10 + 2) = *((_DWORD *)this + 8);
    v10[12] = *((_BYTE *)this + 64);
    *v3 &= ~0x40u;
    v4 = *v3;
  }
  if ( (v4 & 0x80u) != 0 )
  {
    v18 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v18) )
    {
      return v2;
    }
    v11 = (char *)v18;
    *(_DWORD *)v18 = 20;
    *(_OWORD *)(v11 + 4) = 0LL;
    *((_DWORD *)v11 + 1) = 498;
    *((_DWORD *)v11 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v11 + 12) = *(_QWORD *)((char *)this + 68);
    *v3 &= ~0x80u;
    v4 = *v3;
  }
  if ( (v4 & 0x100) != 0 )
  {
    v18 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v18) )
    {
      return v2;
    }
    v12 = (char *)v18;
    *(_DWORD *)v18 = 16;
    *(_QWORD *)(v12 + 4) = 0LL;
    *((_DWORD *)v12 + 3) = 0;
    *((_DWORD *)v12 + 1) = 499;
    *((_DWORD *)v12 + 2) = *((_DWORD *)this + 8);
    v13 = *((_QWORD *)this + 10);
    if ( v13 )
    {
      v14 = *(_DWORD *)(v13 + 32);
    }
    else
    {
      v14 = 0;
    }
    *((_DWORD *)v12 + 3) = v14;
    *v3 &= ~0x100u;
    v4 = *v3;
  }
  if ( (v4 & 0x200) != 0 )
  {
    v18 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v18) )
    {
      return v2;
    }
    v15 = (char *)v18;
    *(_DWORD *)v18 = 16;
    *(_QWORD *)(v15 + 4) = 0LL;
    *((_DWORD *)v15 + 3) = 0;
    *((_DWORD *)v15 + 1) = 500;
    *((_DWORD *)v15 + 2) = *((_DWORD *)this + 8);
    v15[12] = *((_BYTE *)this + 88);
    *v3 &= ~0x200u;
    v4 = *v3;
  }
  if ( (v4 & 0x400) != 0 )
  {
    v18 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v18) )
    {
      return v2;
    }
    v16 = (char *)v18;
    *(_DWORD *)v18 = 16;
    *(_QWORD *)(v16 + 4) = 0LL;
    *((_DWORD *)v16 + 3) = 0;
    *((_DWORD *)v16 + 1) = 501;
    *((_DWORD *)v16 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v16 + 3) = *((_DWORD *)this + 23);
    *v3 &= ~0x400u;
  }
  if ( DirectComposition::CCaptureControllerMarshaler::EmitSetReferenceVisualCommand(this, a2)
    && DirectComposition::CMarshaledArray<_DWMCaptureWindowInformation,1902330692,4096,503,504>::Marshal(
         (_QWORD *)this + 13,
         a2,
         *((_DWORD *)this + 8),
         v3)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetContentOffsetCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetSuspendOnScreenOffCommand(this, a2) )
  {
    return 1;
  }
  return v2;
}
