/*
 * XREFs of ?DoTextureUpdates@CHolographicClient@@AEAAXXZ
 * Callers:
 *     ?FrameUpdate@CHolographicClient@@UEAAJIII@Z
 * Callees:
 *     ?RemoveAt@?$DynArray@UTextureUpdate@CHolographicClient@@$0A@@@QEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0f_EventWriteTransfer
 *     McTemplateU0xxxq_EventWriteTransfer
 *     McTemplateU0xxxx_EventWriteTransfer
 */

void __fastcall CHolographicClient::DoTextureUpdates(CHolographicClient *this)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  __int64 *v4; // rsi
  DWORD v5; // eax
  __int64 v6; // rcx
  __int64 i; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // [rsp+28h] [rbp-10h]
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_DWORD *)this + 62);
  v3 = ++qword_180451200;
  if ( v2 )
  {
    v4 = (__int64 *)((char *)this + 224);
    while ( 1 )
    {
      v5 = WaitForSingleObject(*(HANDLE *)(*v4 + 8), 0);
      if ( !v5 )
      {
        break;
      }
      if ( v5 == -1 )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
        {
          LODWORD(v12) = -1;
          McTemplateU0xxxq_EventWriteTransfer(
            v6,
            &EVTDESC_HOLOGRAPHICCLIENT_TEXTUREUPDATEWAITFAILED,
            qword_180451200,
            qword_180451208,
            v2,
            v12);
        }
        DynArray<CHolographicClient::TextureUpdate,0>::RemoveAt(v4);
        v2 = *((_DWORD *)this + 62);
        if ( v2 )
        {
          continue;
        }
      }
      goto LABEL_12;
    }
    ++qword_180451208;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 16); i = (unsigned int)(i + 1) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 56LL))(
        *((_QWORD *)this + 3),
        *(unsigned int *)*v4,
        *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 192LL))(
      *((_QWORD *)this + 3),
      *(_QWORD *)(*v4 + 16));
    DynArray<CHolographicClient::TextureUpdate,0>::RemoveAt(v4);
LABEL_12:
    v8 = *(_QWORD *)(*((_QWORD *)this + 28) + 24LL);
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
    {
      v11 = PerformanceCount.QuadPart - v8;
      if ( PerformanceCount.QuadPart - v8 < 0 )
      {
        v11 &= 1u;
      }
      McTemplateU0f_EventWriteTransfer(v11, v9, v10);
    }
    v3 = qword_180451200;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0xxxx_EventWriteTransfer(v3 - qword_180451208, &EVTDESC_HOLOGRAPHICCLIENT_TEXTUREUPDATECOUNT);
  }
}
