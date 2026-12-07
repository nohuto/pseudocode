/*
 * XREFs of ?EmitUpdateCommands@CRemoteAppRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitDestroyWindow@CRemoteAppRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     _guard_dispatch_icall
 */

char __fastcall DirectComposition::CRemoteAppRenderTargetMarshaler::EmitUpdateCommands(
        DirectComposition::CRemoteAppRenderTargetMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // di
  int v5; // eax
  char *v6; // rcx
  char *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  char *v13; // rcx
  void *v15; // [rsp+40h] [rbp+20h] BYREF

  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(DirectComposition::CRemoteAppRenderTargetMarshaler *))(*(_QWORD *)this + 328LL))(this) )
  {
    v5 = *((_DWORD *)this + 4);
    if ( (v5 & 0x400) != 0 )
    {
      v15 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v15) )
      {
        return v4;
      }
      v6 = (char *)v15;
      *(_DWORD *)v15 = 16;
      *(_QWORD *)(v6 + 4) = 0LL;
      *((_DWORD *)v6 + 3) = 0;
      *((_DWORD *)v6 + 1) = 333;
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v6 + 3) = *((_DWORD *)this + 14);
      *((_DWORD *)this + 4) &= ~0x400u;
      v5 = *((_DWORD *)this + 4);
    }
    if ( (v5 & 0x40) != 0 )
    {
      v15 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v15) )
      {
        return v4;
      }
      v7 = (char *)v15;
      *(_DWORD *)v15 = 16;
      *(_QWORD *)(v7 + 4) = 0LL;
      *((_DWORD *)v7 + 3) = 0;
      *((_DWORD *)v7 + 1) = 342;
      *((_DWORD *)v7 + 2) = *((_DWORD *)this + 8);
      v8 = *((_QWORD *)this + 14);
      if ( v8 )
      {
        v9 = *(_DWORD *)(v8 + 32);
      }
      else
      {
        v9 = 0;
      }
      *((_DWORD *)v7 + 3) = v9;
      *((_DWORD *)this + 4) &= ~0x40u;
      v5 = *((_DWORD *)this + 4);
    }
    if ( (v5 & 0x80u) != 0 )
    {
      v15 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v15) )
      {
        return v4;
      }
      v10 = (char *)v15;
      *(_DWORD *)v15 = 20;
      *(_OWORD *)(v10 + 4) = 0LL;
      *((_DWORD *)v10 + 1) = 336;
      *((_DWORD *)v10 + 2) = *((_DWORD *)this + 8);
      *(_QWORD *)(v10 + 12) = *((_QWORD *)this + 9);
      *((_DWORD *)this + 4) &= ~0x80u;
      v5 = *((_DWORD *)this + 4);
    }
    if ( (v5 & 0x100) != 0 )
    {
      v15 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v15) )
      {
        return v4;
      }
      v11 = (char *)v15;
      *(_DWORD *)v15 = 20;
      *(_OWORD *)(v11 + 4) = 0LL;
      *((_DWORD *)v11 + 1) = 335;
      *((_DWORD *)v11 + 2) = *((_DWORD *)this + 8);
      *(_QWORD *)(v11 + 12) = *((_QWORD *)this + 10);
      *((_DWORD *)this + 4) &= ~0x100u;
      v5 = *((_DWORD *)this + 4);
    }
    if ( (v5 & 0x1000) != 0 )
    {
      v15 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v15) )
      {
        return v4;
      }
      v12 = (char *)v15;
      *(_DWORD *)v15 = 16;
      *(_QWORD *)(v12 + 4) = 0LL;
      *((_DWORD *)v12 + 3) = 0;
      *((_DWORD *)v12 + 1) = 337;
      *((_DWORD *)v12 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v12 + 3) = *((_DWORD *)this + 22);
      *((_DWORD *)this + 4) &= ~0x1000u;
      v5 = *((_DWORD *)this + 4);
    }
    if ( (v5 & 0x800) != 0 )
    {
      v15 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x1CuLL, &v15) )
      {
        return v4;
      }
      v13 = (char *)v15;
      *(_DWORD *)v15 = 28;
      *(_OWORD *)(v13 + 4) = 0LL;
      *(_QWORD *)(v13 + 20) = 0LL;
      *((_DWORD *)v13 + 1) = 334;
      *((_DWORD *)v13 + 2) = *((_DWORD *)this + 8);
      *(_OWORD *)(v13 + 12) = *(_OWORD *)((char *)this + 92);
      *((_DWORD *)this + 4) &= ~0x800u;
    }
    if ( DirectComposition::CRemoteAppRenderTargetMarshaler::EmitDestroyWindow(this, a2) )
    {
      return 1;
    }
  }
  return v4;
}
