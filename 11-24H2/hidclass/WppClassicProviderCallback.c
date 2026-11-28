/*
 * XREFs of WppClassicProviderCallback @ 0x1800201E0
 * Callers:
 *     <none>
 * Callees:
 *     HidClassWppEnableCallback @ 0x180022864 (HidClassWppEnableCallback.c)
 */

__int64 __fastcall WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 result; // rax

  if ( a2 <= 1u )
  {
    v4 = a4;
    if ( a2 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v6 = *a3;
      *(_QWORD *)(a4 + 24) = *a3;
      LOBYTE(a4) = *((_BYTE *)a3 + 2);
      imp_WppRecorderReplay(WPP_GLOBAL_Control, v6, *((unsigned int *)a3 + 1), a4);
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
      *(_QWORD *)(a4 + 24) = 0LL;
    }
    LOBYTE(a3) = a2;
    return HidClassWppEnableCallback(
             *(_QWORD *)(v4 + 8),
             *(_QWORD *)(v4 + 24),
             (_DWORD)a3,
             *(_DWORD *)(v4 + 44),
             *(_BYTE *)(v4 + 41));
  }
  return result;
}
