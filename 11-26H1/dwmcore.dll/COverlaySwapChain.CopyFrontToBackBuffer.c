/*
 * XREFs of ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 * Callers:
 *     ?CopyFrontToBackBuffer@CConversionSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall COverlaySwapChain::CopyFrontToBackBuffer(COverlaySwapChain *this)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  FastRegion::CRegion *v4; // rdi
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int *v12; // r15
  int v13; // eax
  __int64 v14; // r13
  int v15; // edx
  unsigned __int64 v16; // r8
  _DWORD *v17; // r15
  char *v18; // r13
  _DWORD *v19; // rcx
  __int64 v20; // r12
  __int64 v21; // rax
  int v23; // r14d
  __int64 v24; // rcx
  unsigned int v25; // ebx
  ULONG v26; // edi
  __int64 v27; // rcx
  int v28; // esi
  ULONGLONG Ptr; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  int v32; // [rsp+68h] [rbp-59h] BYREF
  int RectangleCount; // [rsp+70h] [rbp-51h] BYREF
  __int64 v34; // [rsp+78h] [rbp-49h]
  unsigned __int64 v35; // [rsp+80h] [rbp-41h]
  __int64 v36; // [rsp+88h] [rbp-39h]
  COverlaySwapChain *v37; // [rsp+90h] [rbp-31h]
  __int64 v38; // [rsp+98h] [rbp-29h]
  FastRegion::CRegion *v39; // [rsp+A0h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+A8h] [rbp-19h] BYREF
  int *p_RectangleCount; // [rsp+B8h] [rbp-9h]
  __int64 v42; // [rsp+C0h] [rbp-1h]
  int *v43; // [rsp+C8h] [rbp+7h]
  __int64 v44; // [rsp+D0h] [rbp+Fh]
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+D8h] [rbp+17h] BYREF

  v1 = *(_QWORD *)this;
  v37 = this;
  v3 = (*(__int64 (__fastcall **)(COverlaySwapChain *))(v1 + 208))(this);
  v36 = v3;
  v4 = (FastRegion::CRegion *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 96LL))(v3);
  v39 = v4;
  if ( **(_DWORD **)v4 )
  {
    v5 = *(_QWORD *)v3;
    v6 = 0;
    RectangleCount = 0;
    v7 = (*(__int64 (__fastcall **)(__int64))(v5 + 152))(v3);
    v8 = *(_QWORD *)this;
    v38 = v7;
    v9 = (*(__int64 (__fastcall **)(COverlaySwapChain *))(v8 + 216))(this);
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 152LL))(v9);
    v34 = v11;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_COPYFRONTTOBACKBUFFEREVENT_Start,
        v10,
        1u,
        &v45);
      v11 = v34;
    }
    v12 = *(int **)v4;
    v13 = **(_DWORD **)v4;
    if ( v13 )
    {
      v14 = v12[4];
      v15 = 0;
      v32 = 0;
      v16 = (unsigned __int64)&v12[2 * v13 + 1];
      v17 = v12 + 3;
      v18 = (char *)v17 + v14;
      v35 = v16;
      v19 = v17 + 2;
      v20 = ((__int64)v17 + (int)v17[3] - (_QWORD)v18 + 8) >> 3;
      if ( (int)v20 <= 0 )
      {
        v15 = 1;
        v32 = 1;
        do
        {
          v17 = v19;
          v21 = (int)v19[3];
          v18 = (char *)v19 + (int)v19[1];
          v19 += 2;
          LODWORD(v20) = ((__int64)v19 + v21 - (__int64)v18) >> 3;
          if ( (_DWORD)v20 )
          {
            goto LABEL_19;
          }
        }
        while ( (unsigned __int64)v17 < v16 );
      }
    }
    else
    {
      LODWORD(v20) = RectangleCount;
      v16 = 0LL;
      v18 = (char *)v36;
      v17 = 0LL;
      v15 = v32;
      v35 = 0LL;
    }
LABEL_15:
    while ( (unsigned __int64)v17 < v16 )
    {
      v23 = *v17;
      v24 = 2 * v15;
      v25 = *(_DWORD *)&v18[4 * v24];
      v26 = *(_DWORD *)&v18[4 * v24 + 4];
      v27 = *(_QWORD *)(*((_QWORD *)v37 + 5) + 552LL);
      v40.Ptr = __PAIR64__(*v17, v25);
      v40.Size = 0;
      v40.Reserved = v26;
      HIDWORD(p_RectangleCount) = 1;
      v45.Ptr = (ULONGLONG)(v17 + 2);
      LODWORD(p_RectangleCount) = v17[2];
      v28 = (int)p_RectangleCount;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, _DWORD, __int64, _DWORD, _EVENT_DATA_DESCRIPTOR *, _DWORD))(*(_QWORD *)v27 + 920LL))(
        v27,
        v38,
        0LL,
        v25,
        v23,
        0,
        v11,
        0,
        &v40,
        0);
      v16 = v35;
      v15 = v32 + 1;
      v11 = v34;
      v32 = v15;
      v6 = (v28 - v23) * (v26 - v25) + RectangleCount;
      RectangleCount = v6;
      if ( v15 >= (int)v20 )
      {
        Ptr = v45.Ptr;
        while ( 1 )
        {
          v17 = (_DWORD *)Ptr;
          v30 = *(int *)(Ptr + 12);
          v18 = (char *)(Ptr + *(int *)(Ptr + 4));
          Ptr += 8LL;
          LODWORD(v20) = (__int64)(Ptr + v30 - (_QWORD)v18) >> 3;
          if ( (_DWORD)v20 )
          {
            break;
          }
          if ( (unsigned __int64)v17 >= v35 )
          {
            goto LABEL_15;
          }
        }
LABEL_19:
        v15 = 0;
        v32 = 0;
      }
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v32 = v6;
      RectangleCount = FastRegion::CRegion::GetRectangleCount((int **)v39);
      v42 = 4LL;
      p_RectangleCount = &RectangleCount;
      v44 = 4LL;
      v43 = &v32;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)"#",
        v31,
        3u,
        &v40);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 128LL))(v36);
  }
  return 0LL;
}
