/*
 * XREFs of ?PostPresent@CDDisplaySwapChain@@IEAAX_N0@Z
 * Callers:
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?HasPendingScribble@CScribbleSwapChain@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetScanoutPresentCount@CSwapChainBuffer@@UEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDisplaySwapChain::PostPresent(CDDisplaySwapChain *this, __int64 a2, char a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  CSwapChainBuffer *v6; // rcx
  __int64 v7; // rdx
  void (__fastcall *v8)(CSwapChainBuffer *, int); // rax
  __int64 *v9; // rcx
  __int64 *v10; // rdx
  unsigned int v11; // eax
  char v12; // si
  char *v13; // rdi
  char (__fastcall *v14)(CScribbleSwapChain *); // rax
  CScribbleSwapChain *v15; // rcx
  char HasPendingScribble; // al
  signed __int32 v17; // eax

  if ( !(_BYTE)a2 )
  {
    if ( !a3 )
    {
      v4 = *((_QWORD *)this + 58);
      v5 = *((unsigned int *)this + 131);
      if ( v5 >= (*((_QWORD *)this + 59) - v4) >> 3 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = *(CSwapChainBuffer **)(v4 + 8 * v5);
      }
      v7 = *((unsigned int *)this + 132);
      v8 = *(void (__fastcall **)(CSwapChainBuffer *, int))(*(_QWORD *)v6 + 144LL);
      if ( v8 == CSwapChainBuffer::SetScanoutPresentCount )
      {
        CSwapChainBuffer::SetScanoutPresentCount(v6, v7);
      }
      else
      {
        v8(v6, v7);
      }
    }
    v9 = (__int64 *)*((_QWORD *)this + 61);
    v10 = (__int64 *)*((_QWORD *)this + 62);
    if ( v9 != v10 )
    {
      std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
        v9,
        v10);
      *((_QWORD *)this + 62) = *((_QWORD *)this + 61);
    }
    HIDWORD(a2) = 0;
    **((_DWORD **)this + 23) = 0;
    v11 = *((_DWORD *)this + 131) + 1;
    *((_BYTE *)this + 665) = 0;
    LODWORD(a2) = v11 % *((_DWORD *)this + 128);
    *((_DWORD *)this + 131) = a2;
  }
  if ( *((_DWORD *)this + 68) )
  {
    v12 = 0;
    v13 = (char *)this + 256;
    if ( *((_BYTE *)this + 276)
      || ((v14 = *(char (__fastcall **)(CScribbleSwapChain *))(*(_QWORD *)v13 + 112LL),
           v15 = (CDDisplaySwapChain *)((char *)this + 256),
           v14 != CScribbleSwapChain::HasPendingScribble)
        ? (HasPendingScribble = v14(v15))
        : (HasPendingScribble = CScribbleSwapChain::HasPendingScribble(v15)),
          HasPendingScribble) )
    {
      v12 = 1;
    }
    if ( *((_BYTE *)this + 277) != v12 )
    {
      if ( *((_DWORD *)this + 68) == 1
        && (LOBYTE(a2) = v12,
            v17 = (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v13 + 80LL))((char *)this + 256, a2),
            v17 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xFDu, 0LL);
      }
      else
      {
        *((_BYTE *)this + 277) = v12;
      }
    }
  }
}
