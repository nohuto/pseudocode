/*
 * XREFs of ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 * Callers:
 *     ?CopyFrontToBackBuffer@CConversionSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetD3D11Resource@CDDisplaySwapChainBuffer@@UEAAPEAUID3D11Resource@@XZ
 *     ?GetD3D11Resource@CLegacySwapChainBuffer@@UEAAPEAUID3D11Resource@@XZ
 *     ?GetPhysicalBackBuffer@CDDisplaySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?GetPhysicalBackBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?GetPhysicalFrontBuffer@CDDisplaySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?GetPhysicalFrontBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetTexture2D@CDeviceTextureTarget@@WKI@EAAPEAUID3D11Texture2D@@XZ
 *     ?MarkFullValid@CSwapChainBuffer@@UEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall COverlaySwapChain::CopyFrontToBackBuffer(COverlaySwapChain *this)
{
  struct ISwapChainBuffer *(__fastcall *v2)(CLegacySwapChain *); // rax
  CSwapChainBuffer *PhysicalBackBuffer; // rax
  CLegacySwapChainBuffer *v4; // r15
  FastRegion::CRegion *v5; // rbx
  __int64 v7; // rcx
  ULONG v8; // esi
  struct ID3D11Texture2D *(__fastcall *v9)(__int64); // rax
  struct ID3D11Resource *D3D11Resource; // rax
  struct ISwapChainBuffer *(__fastcall *v11)(CLegacySwapChain *); // rax
  struct ISwapChainBuffer *PhysicalFrontBuffer; // rax
  CDDisplaySwapChainBuffer *v13; // rcx
  struct ID3D11Resource *(__fastcall *v14)(CLegacySwapChainBuffer *); // rax
  struct ID3D11Resource *v15; // rax
  __int64 v16; // r8
  int *v17; // r13
  int v18; // eax
  __int64 v19; // r8
  ULONGLONG Ptr; // r9
  unsigned int *v21; // r13
  char *v22; // r8
  unsigned int *v23; // rdx
  __int64 v24; // rax
  int v25; // r15d
  unsigned int v26; // r14d
  __int64 v27; // rcx
  unsigned int v28; // ebx
  ULONG v29; // edi
  __int64 v30; // rcx
  int v31; // esi
  unsigned int *v32; // rcx
  __int64 v33; // rax
  CSwapChainBuffer *v34; // r15
  void (__fastcall *v35)(CSwapChainBuffer *); // rax
  unsigned int RectangleCount; // eax
  __int64 v37; // r8
  unsigned int v38; // [rsp+68h] [rbp-59h] BYREF
  unsigned int *v39; // [rsp+70h] [rbp-51h] BYREF
  struct ID3D11Resource *v40; // [rsp+78h] [rbp-49h]
  char *v41; // [rsp+80h] [rbp-41h]
  __int64 v42; // [rsp+88h] [rbp-39h]
  struct ID3D11Resource *v43; // [rsp+90h] [rbp-31h]
  CSwapChainBuffer *v44; // [rsp+98h] [rbp-29h]
  FastRegion::CRegion *v45; // [rsp+A0h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+A8h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+B8h] [rbp-9h] BYREF
  unsigned int *v48; // [rsp+C8h] [rbp+7h]
  int v49; // [rsp+D0h] [rbp+Fh]
  int v50; // [rsp+D4h] [rbp+13h]
  unsigned int **v51; // [rsp+D8h] [rbp+17h]
  int v52; // [rsp+E0h] [rbp+1Fh]
  int v53; // [rsp+E4h] [rbp+23h]

  v2 = *(struct ISwapChainBuffer *(__fastcall **)(CLegacySwapChain *))(*(_QWORD *)this + 192LL);
  if ( v2 == CLegacySwapChain::GetPhysicalBackBuffer )
  {
    PhysicalBackBuffer = CLegacySwapChain::GetPhysicalBackBuffer(this);
  }
  else if ( v2 == CDDisplaySwapChain::GetPhysicalBackBuffer )
  {
    PhysicalBackBuffer = CDDisplaySwapChain::GetPhysicalBackBuffer(this);
  }
  else
  {
    PhysicalBackBuffer = v2(this);
  }
  v4 = PhysicalBackBuffer;
  v44 = PhysicalBackBuffer;
  v5 = (FastRegion::CRegion *)(*(__int64 (__fastcall **)(CSwapChainBuffer *))(*(_QWORD *)PhysicalBackBuffer + 96LL))(PhysicalBackBuffer);
  v45 = v5;
  if ( **(_DWORD **)v5 )
  {
    v7 = *(_QWORD *)v4;
    v8 = 0;
    v38 = 0;
    v9 = *(struct ID3D11Texture2D *(__fastcall **)(__int64))(v7 + 152);
    if ( (char *)v9 == (char *)CLegacySwapChainBuffer::GetD3D11Resource )
    {
      D3D11Resource = CLegacySwapChainBuffer::GetD3D11Resource(v4);
    }
    else if ( (char *)v9 == (char *)CDDisplaySwapChainBuffer::GetD3D11Resource )
    {
      D3D11Resource = CDDisplaySwapChainBuffer::GetD3D11Resource(v4);
    }
    else if ( v9 == CDeviceTextureTarget::GetTexture2D )
    {
      D3D11Resource = (struct ID3D11Resource *)CDeviceTextureTarget::GetTexture2D((__int64)v4);
    }
    else
    {
      D3D11Resource = (struct ID3D11Resource *)v9((__int64)v4);
    }
    v40 = D3D11Resource;
    v11 = *(struct ISwapChainBuffer *(__fastcall **)(CLegacySwapChain *))(*(_QWORD *)this + 200LL);
    if ( v11 == CDDisplaySwapChain::GetPhysicalFrontBuffer )
    {
      PhysicalFrontBuffer = CDDisplaySwapChain::GetPhysicalFrontBuffer(this);
    }
    else if ( v11 == CLegacySwapChain::GetPhysicalFrontBuffer )
    {
      PhysicalFrontBuffer = CLegacySwapChain::GetPhysicalFrontBuffer(this);
    }
    else
    {
      PhysicalFrontBuffer = v11(this);
    }
    v13 = PhysicalFrontBuffer;
    v14 = *(struct ID3D11Resource *(__fastcall **)(CLegacySwapChainBuffer *))(*(_QWORD *)PhysicalFrontBuffer + 152LL);
    if ( v14 == CDDisplaySwapChainBuffer::GetD3D11Resource )
    {
      v15 = CDDisplaySwapChainBuffer::GetD3D11Resource(v13);
    }
    else if ( v14 == CLegacySwapChainBuffer::GetD3D11Resource )
    {
      v15 = CLegacySwapChainBuffer::GetD3D11Resource(v13);
    }
    else
    {
      v15 = v14(v13);
    }
    v43 = v15;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_COPYFRONTTOBACKBUFFEREVENT_Start,
        v16,
        1u,
        &v46);
    }
    v17 = *(int **)v5;
    v18 = **(_DWORD **)v5;
    if ( v18 )
    {
      v19 = v17[4];
      LODWORD(v39) = 0;
      Ptr = (ULONGLONG)&v17[2 * v18 + 1];
      v21 = (unsigned int *)(v17 + 3);
      v22 = (char *)v21 + v19;
      v46.Ptr = Ptr;
      v41 = v22;
      v23 = v21 + 2;
      v42 = ((__int64)v21 + (int)v21[3] - (_QWORD)v22 + 8) >> 3;
      if ( (int)v42 <= 0 )
      {
        LODWORD(v39) = 1;
        while ( 1 )
        {
          v21 = v23;
          v24 = (int)v23[3];
          v22 = (char *)v23 + (int)v23[1];
          v23 += 2;
          v41 = v22;
          LODWORD(v42) = ((__int64)v23 + v24 - (__int64)v22) >> 3;
          if ( (_DWORD)v42 )
          {
            break;
          }
          if ( (unsigned __int64)v21 >= Ptr )
          {
            goto LABEL_20;
          }
        }
        LODWORD(v39) = 0;
      }
    }
    else
    {
      Ptr = 0LL;
      v22 = v41;
      v21 = 0LL;
      v46.Ptr = 0LL;
      v42 = v38;
    }
LABEL_20:
    v25 = (int)v39;
LABEL_21:
    while ( (unsigned __int64)v21 < Ptr )
    {
      v26 = *v21;
      v47.Size = 0;
      v27 = 2 * v25;
      v28 = *(_DWORD *)&v22[4 * v27];
      v29 = *(_DWORD *)&v22[4 * v27 + 4];
      v30 = *(_QWORD *)(*((_QWORD *)this + 5) + 560LL);
      v47.Ptr = __PAIR64__(v26, v28);
      v47.Reserved = v29;
      HIDWORD(v48) = 1;
      v39 = v21 + 2;
      LODWORD(v48) = v21[2];
      v31 = (int)v48;
      (*(void (__fastcall **)(__int64, struct ID3D11Resource *, _QWORD, _QWORD, unsigned int, _DWORD, struct ID3D11Resource *, _DWORD, _EVENT_DATA_DESCRIPTOR *, _DWORD))(*(_QWORD *)v30 + 920LL))(
        v30,
        v40,
        0LL,
        v28,
        v26,
        0,
        v43,
        0,
        &v47,
        0);
      v22 = v41;
      Ptr = v46.Ptr;
      ++v25;
      v8 = (v31 - v26) * (v29 - v28) + v38;
      v38 = v8;
      if ( v25 >= (int)v42 )
      {
        v32 = v39;
        while ( 1 )
        {
          v21 = v32;
          v33 = (int)v32[3];
          v22 = (char *)v32 + (int)v32[1];
          v32 += 2;
          v41 = v22;
          LODWORD(v42) = ((__int64)v32 + v33 - (__int64)v22) >> 3;
          if ( (_DWORD)v42 )
          {
            break;
          }
          if ( (unsigned __int64)v21 >= v46.Ptr )
          {
            goto LABEL_21;
          }
        }
        v25 = 0;
      }
    }
    v34 = v44;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      LODWORD(v39) = v8;
      RectangleCount = FastRegion::CRegion::GetRectangleCount((int **)v45);
      v50 = 0;
      v53 = 0;
      v38 = RectangleCount;
      v48 = &v38;
      v51 = &v39;
      v49 = 4;
      v52 = 4;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_COPYFRONTTOBACKBUFFEREVENT_Stop,
        v37,
        3u,
        &v47);
    }
    v35 = *(void (__fastcall **)(CSwapChainBuffer *))(*(_QWORD *)v34 + 128LL);
    if ( v35 == CSwapChainBuffer::MarkFullValid )
    {
      CSwapChainBuffer::MarkFullValid(v34);
    }
    else
    {
      v35(v34);
    }
  }
  return 0LL;
}
