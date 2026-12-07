/*
 * XREFs of ?PushProcessAttribution@CDrawingContext@@AEAAXPEBVCVisual@@PEAVCProcessAttribution@@@Z
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 * Callees:
 *     ?CreateNullProcessAttribution@CProcessAttributionManager@@AEAAPEAVCProcessAttribution@@XZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memcpy_0
 *     ModuleFailFastForHRESULT
 */

void __fastcall CDrawingContext::PushProcessAttribution(
        const void **this,
        const struct CVisual *a2,
        struct CProcessAttribution *a3)
{
  struct CProcessAttribution *v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  char *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  char *v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // edx
  signed __int32 v14; // ebx
  DWORD v15; // r9d
  unsigned int v16; // r10d
  unsigned int v17; // esi
  unsigned int v18; // ebp
  HANDLE ProcessHeap; // rax
  void *v20; // rax
  const void *v21; // r14
  DWORD v22; // ebx
  __int64 v23; // rdx
  void *v24; // rbp
  HANDLE v25; // rax
  CProcessAttributionManager *v26; // rcx
  __int128 v27; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct CProcessAttribution **v29; // [rsp+60h] [rbp+8h] BYREF
  struct CProcessAttribution *v30; // [rsp+68h] [rbp+10h] BYREF

  v3 = a3;
  if ( !a3 )
  {
    if ( dword_1804512D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804512D0);
      if ( dword_1804512D0 == -1 )
      {
        qword_1804512D8 = (__int64)CProcessAttributionManager::CreateNullProcessAttribution(v26);
        Init_thread_footer(&dword_1804512D0);
      }
    }
    v3 = (struct CProcessAttribution *)qword_1804512D8;
  }
  v6 = *((unsigned int *)this + 68);
  v7 = *((unsigned int *)this + 69);
  *(_QWORD *)&v27 = 11LL;
  *((_QWORD *)&v27 + 1) = a2;
  if ( (_DWORD)v6 == (_DWORD)v7 )
  {
    v17 = 2 * v7;
    if ( (unsigned __int64)(2 * v7) > 0xFFFFFFFF )
    {
      v23 = 98LL;
    }
    else
    {
      if ( v17 <= 0x40 )
      {
        v17 = 64;
      }
      v18 = 16 * v6;
      if ( (unsigned __int64)(16 * v6) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v17 <= 0x10 )
        {
          v22 = -2147024809;
        }
        else
        {
          ProcessHeap = GetProcessHeap();
          v20 = HeapAlloc(ProcessHeap, 0, 16LL * v17);
          v21 = v20;
          if ( v20 )
          {
            memcpy_0(v20, this[33], v18);
            v24 = (void *)this[33];
            if ( v24 )
            {
              v25 = GetProcessHeap();
              HeapFree(v25, 0, v24);
            }
            this[33] = v21;
            *((_DWORD *)this + 69) = v17;
            goto LABEL_5;
          }
          v22 = -2147024882;
        }
        v23 = 104LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v22);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v22);
        ModuleFailFastForHRESULT(v22, retaddr);
      }
      v23 = 101LL;
    }
    v22 = -2147024362;
    goto LABEL_24;
  }
LABEL_5:
  v8 = (char *)this[33];
  v9 = 2LL * *((unsigned int *)this + 68);
  v30 = v3;
  *(_OWORD *)&v8[8 * v9] = v27;
  ++*((_DWORD *)this + 68);
  v10 = *((_DWORD *)this + 71);
  if ( v10 <= *((_DWORD *)this + 68) )
  {
    v10 = *((_DWORD *)this + 68);
  }
  *((_DWORD *)this + 71) = v10;
  v11 = (char *)(this + 82);
  v12 = *((_DWORD *)v11 + 6);
  v13 = v12 + 1;
  if ( v12 + 1 < v12 )
  {
    v14 = -2147024362;
    v16 = 181;
    v15 = -2147024362;
    goto LABEL_13;
  }
  if ( v13 <= *((_DWORD *)v11 + 5) )
  {
    *(_QWORD *)(*(_QWORD *)v11 + 8LL * v12) = v3;
    *((_DWORD *)v11 + 6) = v13;
    return;
  }
  v29 = &v30;
  v14 = DynArrayImpl<0>::Grow((__int64)v11, 8u, 1, 0, (unsigned __int64 *)&v29);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 192;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, v16, 0LL);
    ModuleFailFastForHRESULT(v14, retaddr);
  }
  *(_QWORD *)((unsigned int)(8 * (*((_DWORD *)v11 + 6))++) + *(_QWORD *)v11) = *v29;
}
