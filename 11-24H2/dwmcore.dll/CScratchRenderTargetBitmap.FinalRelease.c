/*
 * XREFs of ?FinalRelease@CScratchRenderTargetBitmap@@UEAAXXZ
 * Callers:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBAPEAVCD3DDevice@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScratchRenderTargetBitmap::FinalRelease(CScratchRenderTargetBitmap *this)
{
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax
  __int64 Device; // rax
  __int64 v5; // rbx
  struct CComposition *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // r8d
  __int64 v11; // rbp
  __int64 v12; // rsi
  signed __int32 v13; // eax
  CScratchRenderTargetBitmap *v14; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 144)
    && (int)CRenderTargetBitmap::IsValid((CScratchRenderTargetBitmap *)((char *)this + 80)) >= 0 )
  {
    v2 = *((_QWORD *)this + 15);
    if ( v2 )
    {
      v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 40LL);
      if ( (char *)v3 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice )
      {
        Device = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice(v2);
      }
      else
      {
        Device = v3();
      }
    }
    else
    {
      Device = 0LL;
    }
    v14 = this;
    v5 = Device + 464;
    if ( *((_BYTE *)this + 145) )
    {
      --*(_DWORD *)(Device + 504);
    }
    v6 = g_pComposition;
    v7 = 0LL;
    if ( g_pComposition )
    {
      v7 = *((_QWORD *)g_pComposition + 116);
    }
    *((_QWORD *)this + 17) = v7;
    v8 = *(_DWORD *)(v5 + 24);
    if ( v8 >= 0x20 )
    {
      if ( v6 )
      {
        v11 = *((_QWORD *)v6 + 116);
      }
      else
      {
        v11 = 0LL;
      }
      do
      {
        v12 = *(_QWORD *)(*(_QWORD *)v5 + 8LL * --v8);
        if ( (unsigned __int64)(v11 - *(_QWORD *)(v12 + 136)) > 1 )
        {
          DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)v5, v8);
          *(_BYTE *)(v12 + 144) = 0;
          CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((CDxHandleBitmapRealization *)v12);
        }
      }
      while ( v8 );
    }
    v9 = *(_DWORD *)(v5 + 24);
    v10 = v9 + 1;
    if ( v9 + 1 < v9 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    }
    else
    {
      if ( v10 > *(_DWORD *)(v5 + 20) )
      {
        v13 = DynArrayImpl<0>::AddMultipleAndSet(v5, 8u, 1, &v14);
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xC0u, 0LL);
          return;
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)v5 + 8LL * v9) = v14;
        *(_DWORD *)(v5 + 24) = v10;
      }
      CMILRefCountImpl::AddReference((CScratchRenderTargetBitmap *)((char *)v14 + 8));
    }
  }
}
