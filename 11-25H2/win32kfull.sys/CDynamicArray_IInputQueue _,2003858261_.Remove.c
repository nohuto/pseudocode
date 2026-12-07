/*
 * XREFs of ?Remove@?$CDynamicArray@PEAVIInputQueue@@$0HHHAHDFF@@@QEAA_NAEBQEAVIInputQueue@@@Z
 * Callers:
 *     ?DetachInputQueue@CInputQueueProp@@QEAAXPEAVIInputQueue@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CDynamicArray<IInputQueue *,2003858261>::Remove(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  char v3; // r11
  unsigned int i; // r10d
  __int64 v6; // rdx

  v2 = *(_DWORD *)(a1 + 8);
  v3 = 0;
  for ( i = 0; i < v2; ++i )
  {
    if ( *a2 == *(_QWORD *)(*(_QWORD *)a1 + 8LL * i) )
    {
      v3 = 1;
      for ( *(_DWORD *)(a1 + 8) = v2 - 1;
            i < *(_DWORD *)(a1 + 8);
            *(_QWORD *)(*(_QWORD *)a1 + 8 * v6) = *(_QWORD *)(*(_QWORD *)a1 + 8LL * i) )
      {
        v6 = i++;
      }
      return v3;
    }
  }
  return v3;
}
