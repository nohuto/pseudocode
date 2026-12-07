/*
 * XREFs of ?GetProtectedOutputController@CAudioDeviceGraph@@UEAAJIPEAPEAUIAudioProtectedOutputController@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDeviceGraph::GetProtectedOutputController(
        CAudioDeviceGraph *this,
        unsigned int a2,
        struct IAudioProtectedOutputController **a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  int v7; // ebx
  _QWORD *v8; // rax
  __int64 Tail; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+18h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 256);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  v12 = v6;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( *((_DWORD *)this + 62) )
    {
      if ( a2 != 4 || *((_DWORD *)this + 74) )
      {
        v11 = 0LL;
        Tail = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail(*((_QWORD *)this + 19) + 16LL);
        v7 = (****(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)Tail + 32LL))(
               **(_QWORD **)(*(_QWORD *)Tail + 32LL),
               &GUID_69a95a38_c637_46a0_9fb2_1c939aebf2e8,
               &v11);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioProtectedOutputController **))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 a2,
                 a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      else
      {
        if ( !*((_QWORD *)this + 14) )
        {
          v8 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
          if ( !v8 )
          {
            v7 = -2147024882;
            goto LABEL_14;
          }
          *v8 = &CProtectedOutputController::`vftable';
          v8[1] = (char *)this - 8;
          v8[2] = 0LL;
          v8[3] = 0LL;
          v8[4] = 0LL;
          v8[5] = 0LL;
          v8[6] = 0LL;
          *((_DWORD *)v8 + 14) = 10;
          *((_DWORD *)v8 + 16) = 0;
          *((_QWORD *)this + 14) = v8;
        }
        v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAudioProtectedOutputController **))this + 14))(
               *((_QWORD *)this + 14),
               &GUID_6ec153c1_371e_47e1_a896_2f7f80eb7842,
               a3);
      }
    }
    else
    {
      v7 = -2005139437;
    }
  }
  else
  {
    v7 = -2147467261;
  }
LABEL_14:
  CSAutoLock<1>::~CSAutoLock<1>(&v12);
  return (unsigned int)v7;
}
