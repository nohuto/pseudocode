/*
 * XREFs of rimFindOrCreateHoldingFrame
 * Callers:
 *     RIMStartPointerDeviceFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

_QWORD *__fastcall rimFindOrCreateHoldingFrame(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *result; // rax
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax

  v2 = (_QWORD *)(a1 + 728);
  result = *(_QWORD **)(a1 + 728);
  if ( result == (_QWORD *)(a1 + 728) )
  {
LABEL_4:
    v5 = Win32AllocPoolZInitImpl(256LL, 0x58uLL, 1718121298LL);
    v6 = (_QWORD *)v5;
    if ( v5 )
    {
      *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 16);
      v7 = *v2;
      if ( *(_QWORD **)(*v2 + 8LL) != v2 )
      {
        __fastfail(3u);
      }
      *v6 = v7;
      v6[1] = v2;
      *(_QWORD *)(v7 + 8) = v6;
      *v2 = v6;
    }
    return v6;
  }
  else
  {
    while ( result[3] != *(_QWORD *)(a2 + 16) )
    {
      result = (_QWORD *)*result;
      if ( result == v2 )
      {
        goto LABEL_4;
      }
    }
  }
  return result;
}
