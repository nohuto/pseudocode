/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800243A0
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800284CC (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180024AA4 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z @ 0x1801BF990 (-v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedListEnum::Next(
        CPinnedListEnum *this,
        __int64 a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 *v8; // rsi
  unsigned int PidlFromStream; // ebx
  CTaskbandPin *v10; // rcx
  struct IStream *(__fastcall *v11)(CTaskbandPin *__hidden, unsigned int); // rax
  struct IStream *v12; // rax
  int v13; // eax
  __int64 v14; // rcx

  if ( a4 )
    *a4 = 0;
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v8 = (__int64 *)((char *)this + 32);
    if ( *((_QWORD *)this + 4) )
      goto LABEL_5;
    v10 = (CTaskbandPin *)*((_QWORD *)this + 2);
    v11 = *(struct IStream *(__fastcall **)(CTaskbandPin *__hidden, unsigned int))(*(_QWORD *)v10 + 40LL);
    if ( v11 == CTaskbandPin::v_OpenPinRegStream )
      v12 = CTaskbandPin::v_OpenPinRegStream(v10, 0);
    else
      v12 = v11(v10, 0);
    *v8 = (__int64)v12;
    if ( v12 )
    {
      if ( (unsigned int)SHIsEmptyStream(v12) )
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
    if ( *v8 )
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
      *a4 = PidlFromStream == 0;
    *((_DWORD *)this + 6) = PidlFromStream;
    if ( PidlFromStream )
      SafeRelease<IViewSettings>(v8);
    return PidlFromStream;
  }
  return result;
}
