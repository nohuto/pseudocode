/*
 * XREFs of ?EndProcess@CAudioProcessor2@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RTReleaseSafeReadOnlyPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAudioProcessor2::EndProcess(CAudioProcessor2 *this, int a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rax

  if ( a2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 131);
    if ( v3[8] )
    {
      if ( *((_DWORD *)this + 20) )
      {
        v8 = (_QWORD *)v3[12];
        while ( v8 )
        {
          v9 = v8[2];
          v8 = (_QWORD *)*v8;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 136) + 40LL))(*(_QWORD *)(v9 + 136));
        }
      }
      else
      {
        v4 = (_QWORD *)v3[6];
        while ( v4 )
        {
          v5 = v4[2];
          v4 = (_QWORD *)*v4;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 128) + 40LL))(*(_QWORD *)(v5 + 128));
        }
        v6 = (_QWORD *)v3[12];
        while ( v6 )
        {
          v7 = v6[2];
          v6 = (_QWORD *)*v6;
          if ( *(_QWORD *)(v7 + 144) )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 136) + 40LL))(*(_QWORD *)(v7 + 136));
          }
        }
      }
    }
  }
  CRealTimeSafeStruct<CProcessingData,1>::RTReleaseSafeReadOnlyPointer((__int64)this + 384);
  *((_QWORD *)this + 131) = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 119, *((_QWORD *)this + 120));
  *((_QWORD *)this + 120) = 0LL;
  WakeByAddressAll((char *)this + 952);
  *((_QWORD *)this + 132) = 0LL;
}
