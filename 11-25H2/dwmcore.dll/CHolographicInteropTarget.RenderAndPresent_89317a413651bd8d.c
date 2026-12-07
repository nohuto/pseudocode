/*
 * XREFs of ?RenderAndPresent@CHolographicInteropTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CHolographicInteropTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CHolographicInteropTarget@@WFA@EAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?EnqueueSetEvent@CD3DDevice@@QEAAJPEAX@Z
 *     ?GetTextureAtIndex@CHolographicManager@@QEAAPEAVCHolographicInteropTexture@@I@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?UpdateDirtyRegion@CHolographicInteropTexture@@QEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     McTemplateU0xxx_EventWriteTransfer
 *     McTemplateU0xxxx_EventWriteTransfer
 */

__int64 __fastcall CHolographicInteropTarget::RenderAndPresent(
        CHolographicInteropTarget *this,
        struct CDrawingContext *a2)
{
  __int64 v2; // r8
  bool v3; // r15
  _QWORD *v6; // rcx
  __int64 v7; // rax
  DWORD v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int i; // edi
  struct CHolographicInteropTexture *v12; // rax
  RTL_SRWLOCK *v13; // rbp
  __int64 v14; // r9
  __int64 v15; // rdi
  void *v16; // rbp
  _SLIST_ENTRY *v17; // r14
  __int64 v18; // r8
  CHolographicInteropTaskQueue *v19; // rcx
  CD3DDevice *v20; // rcx
  unsigned int v21; // edi
  unsigned int v22; // esi
  CHolographicInteropTexture *TextureAtIndex; // rax
  _EVENT_DATA_DESCRIPTOR PerformanceCount; // [rsp+40h] [rbp-48h] BYREF

  v2 = qword_1804511E8 + 1;
  v3 = 0;
  ++qword_1804511E8;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0xx_EventWriteTransfer((__int64)this, &EVTDESC_HOLOGRAPHICINTEROPTARGET_RENDER, v2, qword_1804511F0);
    v2 = qword_1804511E8;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 11);
  if ( (unsigned int)((__int64)(v6[19] - v6[18]) >> 3) )
  {
    v7 = v6[5];
    if ( v7 )
    {
      if ( !*(_BYTE *)(v7 + 216) )
      {
        v8 = WaitForSingleObject(*((HANDLE *)this + 23), 0xAu);
        v9 = *((_QWORD *)this + 11);
        if ( v8 )
        {
          v21 = 0;
          v22 = (__int64)(*(_QWORD *)(v9 + 152) - *(_QWORD *)(v9 + 144)) >> 3;
          if ( v22 )
          {
            do
            {
              TextureAtIndex = CHolographicManager::GetTextureAtIndex(*((RTL_SRWLOCK **)this + 11), v21);
              if ( TextureAtIndex )
              {
                CHolographicInteropTexture::UpdateDirtyRegion(TextureAtIndex);
              }
              ++v21;
            }
            while ( v21 < v22 );
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
          {
            McTemplateU0xxx_EventWriteTransfer(
              v9,
              &EVTDESC_HOLOGRAPHICINTEROPTARGET_WAITONINCOMINGFAILED,
              qword_1804511E8,
              qword_1804511F0,
              0LL);
          }
          CComposition::ScheduleCompositionPass(*((CComposition **)this - 9), 0, 0x8000u);
        }
        else
        {
          v10 = (__int64)(*(_QWORD *)(v9 + 152) - *(_QWORD *)(v9 + 144)) >> 3;
          v3 = (_DWORD)v10 != 0;
          for ( i = 0; i < (unsigned int)v10; ++i )
          {
            v12 = CHolographicManager::GetTextureAtIndex(*((RTL_SRWLOCK **)this + 11), i);
            v13 = (RTL_SRWLOCK *)v12;
            if ( v12 && *((_BYTE *)v12 + 2104) )
            {
              CHolographicInteropTexture::UpdateDirtyRegion(v12);
              CHolographicInteropTarget::RenderTexture(
                (CHolographicInteropTarget *)((char *)this - 96),
                a2,
                v13,
                v14,
                0);
            }
          }
          ++qword_1804511F0;
          v15 = *((_QWORD *)this + 11);
          v16 = (void *)*((_QWORD *)this + 23);
          v17 = (_SLIST_ENTRY *)*((_QWORD *)this + 22);
          PerformanceCount.Ptr = 0LL;
          QueryPerformanceCounter((LARGE_INTEGER *)&PerformanceCount);
          v19 = *(CHolographicInteropTaskQueue **)(v15 + 48);
          if ( v19 && *(_BYTE *)(v15 + 240) )
          {
            CHolographicInteropTaskQueue::PostMessageW(v19, 5, 0LL, 0LL, v17, v16, (_SLIST_ENTRY *)PerformanceCount.Ptr);
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              Microsoft_Windows_Dwm_Core_Provider_Context,
              &EVTDESC_HOLOGRAPHICINTEROPTARGET_SYNCPOSTED,
              v18,
              1u,
              &PerformanceCount);
          }
          v20 = (CD3DDevice *)*((_QWORD *)this + 13);
          if ( v20 )
          {
            CD3DDevice::EnqueueSetEvent(v20, *((void **)this + 22));
          }
        }
        v2 = qword_1804511E8;
      }
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0xxxx_EventWriteTransfer(v2 - qword_1804511F0, &EVTDESC_HOLOGRAPHICINTEROPTARGET_RENDERCOMPLETE);
  }
  if ( v3 )
  {
    ++*((_DWORD *)this + 35);
    PerformanceCount.Ptr = 0LL;
    QueryPerformanceCounter((LARGE_INTEGER *)&PerformanceCount);
    *((_QWORD *)this + 18) = PerformanceCount.Ptr;
  }
  return 0LL;
}
