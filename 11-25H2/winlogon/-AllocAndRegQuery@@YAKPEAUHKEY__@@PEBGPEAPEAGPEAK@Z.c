/*
 * XREFs of ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x140010C10
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F3D0 (NotifyLoadConfiguration.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140011AFC (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     NotifyAllocate @ 0x140011B48 (NotifyAllocate.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 */

__int64 __fastcall AllocAndRegQuery(HKEY hKey, LPCWSTR lpValueName, BYTE **a3, unsigned int *a4)
{
  BYTE *v8; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v10; // eax
  BYTE *lpData; // rax
  unsigned __int32 Value; // ebx

  v8 = *a3;
  if ( *a3 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapSize(ProcessHeap, 0, v8);
    if ( v10 == -1 )
    {
      *a3 = 0LL;
    }
    else if ( v10 < *a4 )
    {
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(a3);
    }
  }
  lpData = *a3;
  if ( *a3 || (lpData = (BYTE *)NotifyAllocate(*a4), (*a3 = lpData) != 0LL) )
  {
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, lpData, a4);
    if ( Value )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x61u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          *a4);
      }
    }
    else if ( *a4 < 2 || *(_WORD *)&(*a3)[2 * ((unsigned __int64)*a4 >> 1) - 2] )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          96LL,
          &WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          lpValueName);
      }
      return 1610;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Fu,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        *a4);
    }
    return 14;
  }
  return Value;
}
