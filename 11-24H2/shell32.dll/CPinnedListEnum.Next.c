/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPinnedListEnum::Next(CPinnedListEnum *this, __int64 a2, ITEMIDLIST **a3, unsigned int *a4)
{
  __int64 result; // rax
  IUnknown *v8; // rsi
  unsigned int PidlFromStream; // ebx
  CTaskbandPin *v10; // rcx
  struct IStream *(__fastcall *v11)(CTaskbandPin *, DWORD); // rax
  struct IStream *v12; // rax
  int v13; // eax
  __int64 v14; // rcx

  if ( a4 )
  {
    *a4 = 0;
  }
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v8 = (IUnknown *)((char *)this + 32);
    if ( *((_QWORD *)this + 4) )
    {
      goto LABEL_5;
    }
    v10 = (CTaskbandPin *)*((_QWORD *)this + 2);
    v11 = *(struct IStream *(__fastcall **)(CTaskbandPin *, DWORD))(*(_QWORD *)v10 + 40LL);
    if ( v11 == CTaskbandPin::v_OpenPinRegStream )
    {
      v12 = CTaskbandPin::v_OpenPinRegStream(v10, 0);
    }
    else
    {
      v12 = v11(v10, 0LL);
    }
    v8->lpVtbl = (struct IUnknownVtbl *)v12;
    if ( v12 )
    {
      if ( (unsigned int)SHIsEmptyStream((__int64)v12) )
      {
        SafeRelease<IViewSettings>(v8);
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
        v14 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = v13;
        *((_DWORD *)this + 10) = *((_DWORD *)this + 11) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
      }
    }
    if ( v8->lpVtbl )
    {
LABEL_5:
      *a3 = 0LL;
      PidlFromStream = CPinnedListEnum::_NextPidlFromStream(this, a3);
    }
    else
    {
      PidlFromStream = 1;
    }
    if ( a4 )
    {
      *a4 = PidlFromStream == 0;
    }
    *((_DWORD *)this + 6) = PidlFromStream;
    if ( PidlFromStream )
    {
      SafeRelease<IViewSettings>(v8);
    }
    return PidlFromStream;
  }
  return result;
}
