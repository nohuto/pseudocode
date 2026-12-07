/*
 * XREFs of ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 * Callers:
 *     ?EnsureD2DBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@MEAAJXZ
 *     ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 * Callees:
 *     ??0CD2DBitmap@@IEAA@PEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@I@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleBitmapRealization::EnsureD2DBitmap(CDxHandleBitmapRealization *this)
{
  signed __int32 Device; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rcx
  CD3DDevice *v5; // rbx
  int v6; // edi
  unsigned int v7; // r15d
  int v8; // r12d
  char v9; // r8
  __int64 v10; // rdx
  DWORD v11; // r14d
  signed __int32 v12; // eax
  struct ID3D11Texture2D *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // edx
  HANDLE ProcessHeap; // rax
  LPVOID v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdi
  signed __int32 v22; // eax
  DWORD v23; // edi
  signed __int32 v24; // r14d
  __int64 v25; // rdi
  __int64 v26; // r8
  struct ID2DBitmapCacheSource *v27; // rdx
  unsigned int v29; // [rsp+20h] [rbp-69h]
  struct ID3D11Texture2D *v30; // [rsp+50h] [rbp-39h] BYREF
  CD3DDevice *v31; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-29h] BYREF
  int v33; // [rsp+68h] [rbp-21h]
  __int64 v34; // [rsp+6Ch] [rbp-1Dh]
  __int64 v35; // [rsp+74h] [rbp-15h]
  int v36; // [rsp+7Ch] [rbp-Dh]
  __int128 v37; // [rsp+80h] [rbp-9h] BYREF
  __int128 v38; // [rsp+90h] [rbp+7h]
  __int64 v39; // [rsp+A0h] [rbp+17h]
  int v40; // [rsp+A8h] [rbp+1Fh]

  if ( *((_QWORD *)this + 47) )
  {
    return 0LL;
  }
  v31 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v31);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 264), &v31);
  v3 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x1A0u, 0LL);
    if ( v31 )
    {
      CD3DDevice::Release(v31);
    }
    return v3;
  }
  else
  {
    v4 = *((_QWORD *)this + 47);
    *((_QWORD *)this + 47) = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = v31;
    v6 = *((_DWORD *)this + 74);
    v7 = 3;
    v8 = *((_DWORD *)this + 38);
    if ( *((_DWORD *)this + 26) )
    {
      v7 = *((_DWORD *)this + 26);
    }
    v9 = *((_BYTE *)this + 392);
    v10 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 47) = 0LL;
    v30 = 0LL;
    v35 = 0LL;
    v36 = 0;
    v37 = 0LL;
    v39 = 0LL;
    v38 = 0LL;
    v40 = 0;
    if ( *((_DWORD *)v5 + 281) )
    {
      v11 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6F18, 2u, 0x8898008D, 0x429u, 0LL);
    }
    else
    {
      v12 = CD3DDevice::OpenSharedTexture(v5, v10, v9, &v30);
      v11 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6F18, 2u, v12, 0x42Du, 0LL);
      }
      else
      {
        ((void (__fastcall *)(struct ID3D11Texture2D *, __int128 *))v30->lpVtbl->GetDesc)(v30, &v37);
        v13 = v30;
        v14 = v7;
        v15 = *((_QWORD *)v5 + 23);
        v33 = 1119879168;
        v16 = v38 - 2;
        v32 = (unsigned int)v38 | (unsigned __int64)(v14 << 32);
        v34 = 1119879168LL;
        *((_QWORD *)this + 47) = 0LL;
        switch ( v16 )
        {
          case 0:
          case 8:
          case 22:
          case 26:
          case 59:
          case 63:
          case 85:
          case 86:
            ProcessHeap = GetProcessHeap();
            v18 = HeapAlloc(ProcessHeap, 0, 0xF0uLL);
            if ( !v18
              || (LOBYTE(v19) = 1,
                  v20 = CD2DBitmap::CD2DBitmap((__int64)v18, v15, v19, (__int64)v13, (__int64)&v37, &v32, v8, v6, 0),
                  (v21 = v20) == 0) )
            {
              v11 = -2147024882;
              v29 = 39;
              goto LABEL_18;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
            v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 112LL))(v21);
            v11 = v22;
            if ( v22 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x29u, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
              v23 = v11;
              goto LABEL_19;
            }
            *((_QWORD *)this + 47) = v21;
            break;
          default:
            v11 = -2003292288;
            v29 = 29;
LABEL_18:
            v23 = v11;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v29, 0LL);
LABEL_19:
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6F18, 2u, v23, 0x444u, 0LL);
            break;
        }
      }
    }
    v24 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)v5, v11, 0);
    if ( v30 )
    {
      ((void (__fastcall *)(struct ID3D11Texture2D *))v30->lpVtbl->Release)(v30);
    }
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x1A9u, 0LL);
    }
    else
    {
      v25 = *((_QWORD *)this + 47);
      *((_BYTE *)this + 395) = (*(_DWORD *)(v25 + 176) & 0x400000) == 0;
      *(_BYTE *)(v25 + 236) = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 10) + 64LL))((char *)this + 80);
      if ( (*((_BYTE *)this + 284) & 1) != 0 )
      {
        *(_BYTE *)(*((_QWORD *)this + 47) + 237LL) = 1;
      }
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 47) + 72LL))(
        *((_QWORD *)this + 47),
        (char *)this + 16);
      v26 = *((_QWORD *)this + 47);
      v27 = (struct ID2DBitmapCacheSource *)(v26 + 88);
      if ( !v26 )
      {
        v27 = 0LL;
      }
      CD2DBitmapCache::InitializeCache(this, v27);
    }
    CD3DDevice::Release(v5);
    return (unsigned int)v24;
  }
}
