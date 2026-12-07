/*
 * XREFs of ?ReleaseResources@CEffectBrush@@AEAAXXZ
 * Callers:
 *     ??1CEffectBrush@@MEAA@XZ
 *     ?ProcessSetTemplate@CEffectBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EFFECTBRUSH_SETTEMPLATE@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CEffectBrush::ReleaseResources(CEffectBrush *this)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  unsigned int v4; // eax
  __int64 *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rbx

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 40) = 0;
    DynArrayImpl<0>::ShrinkToSize(v1 + 16, 0x18u);
    *(_BYTE *)(v1 + 200) = 1;
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((CInteractionContextWrapper **)this + 10);
  }
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 80) = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 15);
  }
  v4 = *((_DWORD *)this + 40);
  v5 = (__int64 *)((char *)this + 136);
  if ( v4 )
  {
    v6 = 0LL;
    v7 = v4;
    do
    {
      v8 = *v5;
      CResource::UnRegisterNotifierInternal(this, *(struct CResource **)(v6 + *v5));
      *(_QWORD *)(v6 + v8) = 0LL;
      v6 += 8LL;
      --v7;
    }
    while ( v7 );
  }
  *((_DWORD *)this + 40) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 136, 8u);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)this + 16);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 14));
  *((_QWORD *)this + 14) = 0LL;
}
