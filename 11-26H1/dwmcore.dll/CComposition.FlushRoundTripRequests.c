/*
 * XREFs of ?FlushRoundTripRequests@CComposition@@AEAAXXZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     McTemplateU0qqx_EventWriteTransfer
 */

void __fastcall CComposition::FlushRoundTripRequests(CComposition *this, __int64 a2)
{
  unsigned int i; // ebp
  __int64 v4; // rsi
  __int64 v5; // rbx
  int v6; // eax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+34h] [rbp-24h]
  __int64 v9; // [rsp+44h] [rbp-14h]

  for ( i = 0; i < *((_DWORD *)this + 256); *(_QWORD *)(v4 + 8 * v5 + 8) = 0LL )
  {
    v4 = *((_QWORD *)this + 125);
    v5 = 2LL * i;
    if ( *(_DWORD *)(v4 + 16LL * i + 4) == 1 || *(_DWORD *)(v4 + 16LL * i + 4) == 2 )
    {
      v7 = 8;
      v9 = 0LL;
      v6 = *(_DWORD *)(v4 + 16LL * i);
      v8 = 0LL;
      DWORD1(v8) = v6;
      CComposition::NotifyHelper(this, (struct MIL_MESSAGE *)&v7);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McTemplateU0qqx_EventWriteTransfer(
        (__int64)this,
        a2,
        *(unsigned int *)(v4 + 16LL * i + 4),
        *(_DWORD *)(v4 + 16LL * i),
        *(_QWORD *)(v4 + 16LL * i + 8));
    }
    ++i;
    *(_DWORD *)(v4 + 8 * v5 + 4) = 0;
  }
  *((_DWORD *)this + 256) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 1000, 0x10u);
}
