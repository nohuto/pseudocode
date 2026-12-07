/*
 * XREFs of ?SetShape@CCursorState@@UEAAJPEAXIIII_NM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$make_shared@VShapeData@CCursorState@@$$V@std@@YA?AV?$shared_ptr@VShapeData@CCursorState@@@0@XZ
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??0CSystemMemoryBitmap@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?HrInit@CSystemMemoryBitmap@@QEAAJIIAEBUPixelFormatInfo@@_N@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqtt_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CCursorState::SetShape(
        CCursorState *this,
        char *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        float a8)
{
  CCursorState *v8; // r13
  __int64 v9; // r14
  unsigned int v10; // esi
  CSystemMemoryBitmap *v11; // rax
  CSystemMemoryBitmap *v12; // rax
  CSystemMemoryBitmap *v13; // rdi
  unsigned int v14; // r15d
  int v15; // eax
  unsigned int v16; // ebx
  char *v17; // rbx
  __int64 (__fastcall *v18)(char *, _QWORD, __int64, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  char v21; // r12
  _DWORD *v22; // rdi
  unsigned int v23; // eax
  __int64 i; // rcx
  __int64 v25; // rbx
  char *v26; // r13
  __int64 v27; // rdi
  size_t v28; // rsi
  char *v29; // rax
  char *v30; // rcx
  char *v31; // rdi
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  void *v37; // [rsp+30h] [rbp-38h] BYREF
  __int64 v38; // [rsp+38h] [rbp-30h] BYREF
  CSystemMemoryBitmap *v39; // [rsp+40h] [rbp-28h] BYREF
  _OWORD v40[2]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v45; // [rsp+C8h] [rbp+60h] BYREF

  v8 = this;
  v9 = a4;
  v10 = a3;
  EnterCriticalSection(&g_CursorManager);
  v11 = (CSystemMemoryBitmap *)operator new(0x98uLL);
  if ( v11 )
  {
    v12 = CSystemMemoryBitmap::CSystemMemoryBitmap(v11);
  }
  else
  {
    v12 = 0LL;
  }
  wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
    &v39,
    (__int64)v12);
  v13 = v39;
  LODWORD(v40[0]) = 87;
  v14 = v10;
  *(_QWORD *)((char *)v40 + 4) = 1LL;
  if ( v10 <= (unsigned int)v9 )
  {
    v14 = v9;
  }
  v15 = CSystemMemoryBitmap::HrInit((void **)v39, v14, v14, (const struct PixelFormatInfo *)v40, 0);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1395LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_38;
  }
  v17 = (char *)v13 + 16;
  v38 = 0LL;
  v18 = *(__int64 (__fastcall **)(char *, _QWORD, __int64, __int64 *))(*((_QWORD *)v13 + 2) + 24LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v38);
  v19 = v18(v17, 0LL, 2LL, &v38);
  v16 = v19;
  if ( v19 < 0 )
  {
    v20 = 1398LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v38);
    goto LABEL_38;
  }
  v45 = 0;
  v37 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64, int *, void **))(*(_QWORD *)v38 + 48LL))(v38, &v45, &v37);
  v16 = v19;
  if ( v19 < 0 )
  {
    v20 = 1402LL;
    goto LABEL_10;
  }
  v21 = a7;
  if ( v10 == v14 )
  {
    memcpy_0(v37, a2, 4 * (unsigned int)v9 * v10);
    if ( (unsigned int)v9 < v10 )
    {
      v22 = (char *)v37 + 4 * (unsigned int)v9 * v10;
      v37 = v22;
      v23 = v10 * (v10 - v9);
      if ( v21 )
      {
        if ( v23 )
        {
          for ( i = v23; i; --i )
          {
            *v22++ = -16777216;
          }
        }
      }
      else
      {
        memset_0(v22, 0, 4 * v23);
      }
    }
  }
  else
  {
    v25 = (unsigned int)v9 - v10;
    if ( (_DWORD)v9 )
    {
      v26 = a2;
      v27 = v9;
      v28 = 4 * v10;
      v29 = (char *)v37;
      *(_QWORD *)&v40[0] = v9;
      do
      {
        memcpy_0(v29, v26, v28);
        v26 += v28;
        v30 = (char *)v37 + v28;
        v37 = (char *)v37 + v28;
        if ( v21 )
        {
          v29 = &v30[4 * v25];
          v37 = v29;
          while ( v30 < v29 )
          {
            *(_DWORD *)v30 = -16777216;
            v30 += 4;
            v29 = (char *)v37;
          }
        }
        else
        {
          memset_0(v30, 0, (unsigned int)(4 * v25));
          v29 = (char *)v37 + (unsigned int)(4 * v25);
          v27 = *(_QWORD *)&v40[0];
          v37 = v29;
        }
        *(_QWORD *)&v40[0] = --v27;
      }
      while ( v27 );
      v10 = a3;
      v8 = this;
    }
  }
  v31 = (char *)v8 + 40;
  v32 = std::make_shared<CCursorState::ShapeData,>(v40);
  std::shared_ptr<CRegion>::operator=((_QWORD *)v8 + 5, v32);
  if ( *((_QWORD *)&v40[0] + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v40[0] + 1));
  }
  **(_DWORD **)v31 = a5;
  *(_DWORD *)(*(_QWORD *)v31 + 4LL) = a6;
  v33 = 0LL;
  *(_DWORD *)(*(_QWORD *)v31 + 8LL) = 1;
  do
  {
    *(_BYTE *)(v33 + *(_QWORD *)v31 + 12) = 0;
    ++v33;
  }
  while ( v33 < 2 );
  wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
    (__int64 *)(*(_QWORD *)v31 + 16LL),
    (__int64 *)&v39);
  *((float *)v8 + 8) = a8;
  *((_BYTE *)v8 + 20) = v21;
  *((_BYTE *)v8 + 23) = 1;
  CCursorState::ScheduleCompositionPass(v8);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
  {
    McTemplateU0qqtt_EventWriteTransfer(v35, v34, v10, v9, v21, 0);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v38);
  v16 = 0;
LABEL_38:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v39);
  LeaveCriticalSection(&g_CursorManager);
  return v16;
}
