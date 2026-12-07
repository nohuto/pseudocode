/*
 * XREFs of ?_AcquireReadWrite@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@IEAAJAEAPEAUClockingSection@@@Z
 * Callers:
 *     ??0ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@V?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@@Z
 * Callees:
 *     <none>
 */

void __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::_AcquireReadWrite(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // [rsp+18h] [rbp+18h]
  __int16 v11; // [rsp+1Ch] [rbp+1Ch]
  int v12; // [rsp+20h] [rbp+20h]
  __int16 v13; // [rsp+24h] [rbp+24h]

  v10 = 131330;
  v11 = 1;
  v12 = 33554945;
  v13 = 256;
  v4 = **(_DWORD **)(a1 + 24);
  v5 = *((unsigned __int8 *)&v10 + (v4 & 0xFFFFFFF7));
  if ( (v4 & 8) != 0 )
  {
    v6 = *((unsigned __int8 *)&v12 + (v4 & 0xFFFFFFF7));
  }
  else
  {
    v6 = v4 >> 1;
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = 100 * v5;
  v9 = 100LL * v6;
  *(_OWORD *)(v8 + v7 + 4) = *(_OWORD *)(v9 + v7 + 4);
  *(_OWORD *)(v8 + v7 + 20) = *(_OWORD *)(v9 + v7 + 20);
  *(_OWORD *)(v8 + v7 + 36) = *(_OWORD *)(v9 + v7 + 36);
  *(_OWORD *)(v8 + v7 + 52) = *(_OWORD *)(v9 + v7 + 52);
  *(_OWORD *)(v8 + v7 + 68) = *(_OWORD *)(v9 + v7 + 68);
  *(_OWORD *)(v8 + v7 + 84) = *(_OWORD *)(v9 + v7 + 84);
  *(_DWORD *)(v8 + v7 + 100) = *(_DWORD *)(v9 + v7 + 100);
  *a2 = *(_QWORD *)(a1 + 24) + 4LL + v8;
  JUMPOUT(0x1400A7FF7LL);
}
