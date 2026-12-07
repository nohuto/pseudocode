/*
 * XREFs of ??4CConnectionNode@@QEAAXAEAV0@@Z
 * Callers:
 *     ??0CConnectionNode@@QEAA@AEAV0@@Z
 * Callees:
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Release@CSharedHandle@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConnectionNode::operator=(__int64 a1, __int64 a2)
{
  struct IUnknown *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx

  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 104), *(_QWORD *)(a2 + 104));
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  v4 = *(struct IUnknown **)(a2 + 120);
  if ( *(struct IUnknown **)(a1 + 120) != v4 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 120), v4);
  }
  v5 = *(_QWORD *)(a2 + 128);
  *(_QWORD *)(a1 + 128) = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 136) = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 152), *(_QWORD *)(a2 + 152));
  result = *(_QWORD *)(a2 + 160);
  *(_QWORD *)(a1 + 160) = result;
  if ( a1 != a2 )
  {
    CSharedHandle::Release((CSharedHandle *)(a1 + 168));
    result = *(_QWORD *)(a2 + 168);
    if ( result )
    {
      _InterlockedIncrement((volatile signed __int32 *)(result + 8));
    }
    *(_QWORD *)(a1 + 168) = result;
  }
  v8 = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 144) = v8;
  if ( v8 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  return result;
}
