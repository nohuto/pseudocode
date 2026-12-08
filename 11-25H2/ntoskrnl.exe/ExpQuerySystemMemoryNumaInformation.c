/*
 * XREFs of ExpQuerySystemMemoryNumaInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExpQuerySystemMemoryNumaInformation(
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX a1,
        unsigned int a2,
        _OWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  int v6; // ecx
  __int64 v8; // [rsp+38h] [rbp-60h]
  int v9; // [rsp+48h] [rbp-50h] BYREF
  __int128 v10; // [rsp+50h] [rbp-48h]
  __int128 v11; // [rsp+70h] [rbp-28h] BYREF
  __int64 v12; // [rsp+80h] [rbp-18h]
  int v13; // [rsp+A0h] [rbp+8h] BYREF

  v13 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v9 = 0;
  if ( a1
    && a2 >= 0xC
    && (v8 = *(_QWORD *)&a1->Relationship, (unsigned int)*(_QWORD *)&a1->Relationship == 1)
    && !a1->NumaNode.NodeNumber
    && HIDWORD(v8) < (unsigned __int16)KeNumberNodes
    && (a3 || !a4) )
  {
    if ( a4 >= 0x10 )
    {
      v10 = 0x1000000001uLL;
      v6 = guard_dispatch_icall_no_overrides(50LL, 24LL, &v11, &v9);
      if ( v6 >= 0 )
      {
        v6 = guard_dispatch_icall_no_overrides(1LL, HIDWORD(v8), &v13);
        if ( v6 >= 0 )
        {
          HIDWORD(v10) |= 1u;
          DWORD2(v10) = v13;
          *a3 = v10;
          if ( a5 )
          {
            *a5 = 16;
          }
          return 0;
        }
      }
    }
    else
    {
      v6 = -1073741789;
      if ( a5 )
      {
        *a5 = 16;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
