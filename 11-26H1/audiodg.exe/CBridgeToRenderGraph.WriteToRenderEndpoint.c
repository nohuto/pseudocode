/*
 * XREFs of ?WriteToRenderEndpoint@CBridgeToRenderGraph@@AEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callers:
 *     ?OnAudioPacket@CBridgeToRenderGraph@@UEAAXPEBUAE_CURRENT_POSITION@@PEBUAPO_CONNECTION_PROPERTY@@@Z
 *     ?WriteToRenderEndpoint@CBridgeToRenderGraph@@AEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callees:
 *     ?WriteToRenderEndpoint@CBridgeToRenderGraph@@AEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

void __fastcall CBridgeToRenderGraph::WriteToRenderEndpoint(
        CBridgeToRenderGraph *this,
        const struct APO_CONNECTION_PROPERTY *a2)
{
  __int64 v4; // rdx
  void *v5; // rax
  UINT_PTR v6; // rbx
  __int64 v7; // rcx
  UINT32 u32ValidFrameCount; // edx
  int v9; // r12d
  int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rax
  const void *pBuffer; // rsi
  __int64 v14; // r12
  unsigned int v15; // edi
  __int64 v16; // rax
  void *v17; // rdi
  unsigned int v18; // ebx
  const void *v19; // rax
  __int64 v20; // rcx
  APO_CONNECTION_PROPERTY v21; // [rsp+20h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 80) )
  {
    v21.u32ValidFrameCount = *((_DWORD *)this + 21);
    *(_QWORD *)&v21.u32Signature = 1094930515LL;
    v21.u32BufferFlags = BUFFER_SILENT;
    v21.pBuffer = 0LL;
    *((_BYTE *)this + 80) = 1;
    CBridgeToRenderGraph::WriteToRenderEndpoint(this, &v21);
  }
  if ( !*((_BYTE *)this + 81) )
  {
    goto LABEL_4;
  }
  u32ValidFrameCount = a2->u32ValidFrameCount;
  v9 = *((_DWORD *)this + 19);
  if ( v9 + u32ValidFrameCount >= *((_DWORD *)this + 18) )
  {
    *((_BYTE *)this + 81) = 0;
LABEL_4:
    v4 = *((unsigned int *)this + 19);
    if ( (_DWORD)v4 )
    {
      v17 = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
                      *((_QWORD *)this + 6),
                      v4,
                      0LL);
      if ( v17 )
      {
        v18 = *((_DWORD *)this + 19) * *(unsigned __int16 *)(*((_QWORD *)this + 2) + 12LL);
        v19 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
        memcpy_0(v17, v19, v18);
        v20 = *((_QWORD *)this + 6);
        v21.u32ValidFrameCount = *((_DWORD *)this + 19);
        *(_QWORD *)&v21.u32Signature = 1094930515LL;
        v21.u32BufferFlags = BUFFER_VALID;
        v21.pBuffer = (UINT_PTR)v17;
        (*(void (__fastcall **)(__int64, APO_CONNECTION_PROPERTY *))(*(_QWORD *)v20 + 32LL))(v20, &v21);
        *((_DWORD *)this + 19) = 0;
      }
    }
    v5 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
                   *((_QWORD *)this + 6),
                   a2->u32ValidFrameCount,
                   0LL);
    v6 = (UINT_PTR)v5;
    if ( v5 )
    {
      if ( a2->pBuffer )
      {
        memcpy_0(
          v5,
          (const void *)a2->pBuffer,
          a2->u32ValidFrameCount * *(unsigned __int16 *)(*((_QWORD *)this + 2) + 12LL));
      }
      v7 = *((_QWORD *)this + 6);
      v21.u32ValidFrameCount = a2->u32ValidFrameCount;
      v21.u32BufferFlags = a2->u32BufferFlags;
      *(_QWORD *)&v21.u32Signature = 1094930515LL;
      v21.pBuffer = v6;
      (*(void (__fastcall **)(__int64, APO_CONNECTION_PROPERTY *))(*(_QWORD *)v7 + 32LL))(v7, &v21);
    }
    return;
  }
  if ( a2->u32BufferFlags == BUFFER_VALID )
  {
    pBuffer = (const void *)a2->pBuffer;
    v14 = (unsigned int)*(unsigned __int16 *)(*((_QWORD *)this + 2) + 12LL) * v9;
    v15 = *(unsigned __int16 *)(*((_QWORD *)this + 2) + 12LL) * u32ValidFrameCount;
    v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
    memcpy_0((void *)(v14 + v16), pBuffer, v15);
  }
  else if ( a2->u32BufferFlags == BUFFER_SILENT )
  {
    v10 = *(unsigned __int16 *)(*((_QWORD *)this + 2) + 12LL);
    v11 = v10 * u32ValidFrameCount;
    v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
    memset_0((void *)(v12 + (unsigned int)(v10 * v9)), 0, v11);
  }
  *((_DWORD *)this + 19) += a2->u32ValidFrameCount;
}
