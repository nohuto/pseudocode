/*
 * XREFs of HalpMceHandler
 * Callers:
 *     HalpHandleMachineCheck
 *     HalpMceHandlerWithRendezvous
 * Callees:
 *     HalpMceHandlerCore
 */

char __fastcall HalpMceHandler(__int64 a1, char a2)
{
  char v2; // di
  unsigned __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  char v8; // al
  unsigned __int64 v10; // [rsp+50h] [rbp+18h]
  unsigned __int64 v11; // [rsp+50h] [rbp+18h]

  HIDWORD(v10) = 0;
  v2 = 0;
  if ( !HalpHvWheaEnlightenedCpuManager || HalpMceBroadcast )
  {
    v7 = *(_QWORD *)&KeGetPcr()->HalReserved[6];
    while ( v7 )
    {
      v8 = HalpMceHandlerCore(a1, a2, *(_QWORD *)(v7 + 172));
      v7 = *(_QWORD *)(v7 + 184);
      if ( v8 )
      {
        v2 = 1;
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v5 = __readmsr(0x40000030u);
      v6 = v5;
      LODWORD(v10) = v5;
      if ( (_DWORD)v5 == -1 )
      {
        break;
      }
      if ( HalpMceHandlerCore(a1, a2, v10) )
      {
        v2 = 1;
      }
      __writemsr(0x40000031u, v6);
    }
    HIDWORD(v11) = 1;
    LODWORD(v11) = KeGetPcr()->Prcb.Number & 0x7FFFFFFF;
    if ( HalpMceHandlerCore(a1, a2, v11) )
    {
      return 1;
    }
  }
  return v2;
}
