/*
 * XREFs of ?ReadyToUnpin@CDelayUnpin@CD3DDevice@@QEAA_NU_LUID@@II@Z
 * Callers:
 *     ?ProcessDelayUnpinForTarget@CD3DDevice@@QEAAXU_LUID@@II@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0txqqxqx_EventWriteTransfer
 */

bool __fastcall CD3DDevice::CDelayUnpin::ReadyToUnpin(
        CD3DDevice::CDelayUnpin *this,
        struct _LUID a2,
        unsigned int a3,
        unsigned int a4)
{
  _QWORD *v4; // rsi
  __int64 i; // rdx
  __int64 v10; // rdi
  unsigned int v11; // ebp
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int v13; // r13d
  _QWORD *v14; // rax
  _BYTE v16[72]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+8h] BYREF
  struct _LUID v18; // [rsp+A8h] [rbp+10h]

  v18 = a2;
  v4 = (_QWORD *)((char *)this + 8);
  for ( i = *((_QWORD *)this + 1); i != *((_QWORD *)this + 2); i += 16LL )
  {
    if ( *(_DWORD *)i == a2.LowPart && *(_QWORD *)(i + 4) == __PAIR64__(a3, a2.HighPart) )
    {
      v10 = 0LL;
      if ( a4 < *(_DWORD *)(i + 12) && a4 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 1;
        detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)this + 1,
          (i - *v4) >> 4,
          1LL);
      }
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
      {
        v12 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
        v17 = 0LL;
        v13 = -1;
        if ( (**v12)(v12, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v17) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 88LL))(v17);
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 248LL))(v17);
        }
        if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
        {
          v14 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, v16);
          McTemplateU0txqqxqx_EventWriteTransfer(
            *(unsigned int *)v14,
            *(unsigned int *)v14 | (unsigned __int64)((__int64)(int)HIDWORD(*v14) << 32),
            v11,
            a2.LowPart | (unsigned __int64)((__int64)v18.HighPart << 32),
            a3,
            a4,
            *(unsigned int *)v14 | (unsigned __int64)((__int64)(int)HIDWORD(*v14) << 32),
            v13,
            v10);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v17);
      }
      return v4[1] == *v4;
    }
  }
  return v4[1] == *v4;
}
