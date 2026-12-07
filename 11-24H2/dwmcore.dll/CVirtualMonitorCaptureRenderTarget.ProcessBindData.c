/*
 * XREFs of ?ProcessBindData@CVirtualMonitorCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BINDDATA@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?Create@CHolographicFrameProcessor@@SAJPEAVCComposition@@IPEAXW4DXGI_FORMAT@@IIPEAPEAV1@@Z
 *     ?CreateTextures@CVirtualMonitorCaptureRenderTarget@@IEAAJI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualMonitorCaptureRenderTarget::ProcessBindData(
        CVirtualMonitorCaptureRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BINDDATA *a3)
{
  signed __int32 v5; // ebx
  unsigned int v6; // eax
  enum DXGI_FORMAT v7; // r9d
  void *v8; // r8
  int v9; // edx
  signed __int32 Textures; // eax
  void *v12; // [rsp+20h] [rbp-28h]
  struct CHolographicFrameProcessor *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  *((_QWORD *)this + 393) = *((_QWORD *)a3 + 1);
  v5 = 0;
  *((_BYTE *)this + 3152) = *((_BYTE *)a3 + 32);
  *((_DWORD *)this + 789) = *((_DWORD *)a3 + 12) - *((_DWORD *)a3 + 10);
  *((_DWORD *)this + 790) = *((_DWORD *)a3 + 13) - *((_DWORD *)a3 + 11);
  *((_DWORD *)this + 791) = *((_DWORD *)a3 + 6) - *((_DWORD *)a3 + 4);
  *((_DWORD *)this + 792) = *((_DWORD *)a3 + 7) - *((_DWORD *)a3 + 5);
  *((_DWORD *)this + 793) = *((_DWORD *)a3 + 4);
  *((_DWORD *)this + 794) = *((_DWORD *)a3 + 5);
  (*(void (__fastcall **)(CVirtualMonitorCaptureRenderTarget *))(*(_QWORD *)this + 232LL))(this);
  if ( *((_BYTE *)this + 3152) )
  {
    if ( !*((_QWORD *)this + 398) )
    {
      *((_QWORD *)this + 398) = 0LL;
      v6 = *((_DWORD *)this + 792);
      v7 = *((_DWORD *)this + 791);
      v8 = (void *)*((_QWORD *)this + 372);
      v9 = *((_DWORD *)this + 786);
      v13 = 0LL;
      LODWORD(v12) = v7;
      v5 = CHolographicFrameProcessor::Create(*((struct CComposition **)this + 3), v9, v8, v7, v12, v6, &v13);
      *((_QWORD *)this + 398) = v13;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x32u, 0LL);
        goto LABEL_10;
      }
    }
  }
  if ( *((_BYTE *)this + 3152) )
  {
    Textures = CVirtualMonitorCaptureRenderTarget::CreateTextures(this, *((_DWORD *)a3 + 9));
    v5 = Textures;
    if ( Textures < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Textures, 0x37u, 0LL);
LABEL_10:
      CCaptureRenderTarget::ReleaseRenderingResources((void ***)this);
    }
  }
  return (unsigned int)v5;
}
