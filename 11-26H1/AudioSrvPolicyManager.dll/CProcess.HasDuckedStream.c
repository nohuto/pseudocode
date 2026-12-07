/*
 * XREFs of ?HasDuckedStream@CProcess@@QEAAHXZ
 * Callers:
 *     ?HasDuckedStream@CApplication@@QEAAHXZ
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?GetValueAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAAEAPEAIH@Z
 *     ?SubjectToStreamClassPolicyGains@CProcess@@UEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProcess::HasDuckedStream(CProcess *this)
{
  unsigned int v2; // r12d
  int v3; // ebx
  __int64 v4; // rbp
  __int64 v5; // r13
  _QWORD *v6; // r14
  __int64 i; // rsi

  v2 = 0;
  if ( (unsigned int)CProcess::SubjectToStreamClassPolicyGains(this) )
  {
    v3 = 0;
    if ( *((int *)this + 68) > 0 )
    {
      v4 = 0LL;
      do
      {
        v5 = *(_QWORD *)ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetValueAt(
                          (__int64)this + 256,
                          v3);
        if ( v3 < 0 || v3 >= *((_DWORD *)this + 68) )
        {
          ATL::_AtlRaiseException();
          JUMPOUT(0x180023775LL);
        }
        v6 = (_QWORD *)(v4 + *((_QWORD *)this + 32));
        if ( v6[3] > 7uLL )
        {
          v6 = (_QWORD *)*v6;
        }
        for ( i = 0LL; (unsigned int)i < 0x18; i = (unsigned int)(i + 1) )
        {
          if ( *(_DWORD *)(v5 + 4 * i)
            && (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD, _DWORD, bool))(*(_QWORD *)g_StreamClassPolicyManager
                                                                                               + 32LL))(
                 g_StreamClassPolicyManager,
                 *((unsigned int *)this + 41),
                 v6,
                 (unsigned int)i,
                 0,
                 *(_DWORD *)(*((_QWORD *)this + 28) + 208LL) != 0) )
          {
            v2 = 1;
            break;
          }
        }
        ++v3;
        v4 += 32LL;
      }
      while ( v3 < *((_DWORD *)this + 68) );
    }
  }
  return v2;
}
