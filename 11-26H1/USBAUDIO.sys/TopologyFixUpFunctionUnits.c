/*
 * XREFs of TopologyFixUpFunctionUnits
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     <none>
 */

__int64 __fastcall TopologyFixUpFunctionUnits(_QWORD *a1)
{
  _QWORD *v1; // rdx
  int v3; // edi
  unsigned int v4; // r8d
  __int64 i; // r9
  __int64 v6; // r14
  _QWORD *v7; // rax
  char v8; // cl
  _QWORD *v9; // r10
  unsigned int v10; // eax
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rax

  v1 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
  {
    v3 = -1073741438;
    v4 = 0;
  }
  else
  {
    v3 = 0;
    v4 = 0;
    do
    {
      if ( v3 < 0 )
      {
        break;
      }
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)v1 + 8); i = (unsigned int)(i + 1) )
      {
        v6 = v1[7];
        v7 = (_QWORD *)*a1;
        v8 = 0;
        v3 = -1073741275;
        v9 = 0LL;
        while ( v7 != a1 && !v8 )
        {
          if ( *((_DWORD *)v7 + 4) == *(_DWORD *)(v6 + 12 * i) )
          {
            v8 = 1;
            v9 = v7;
            v3 = 0;
          }
          else
          {
            v7 = (_QWORD *)*v7;
            v8 = 0;
          }
        }
        if ( v3 >= 0 )
        {
          *(_DWORD *)(v6 + 12 * i + 4) = *((_DWORD *)v9 + 6);
          *(_DWORD *)(v1[7] + 12 * i + 8) = *((_DWORD *)v9 + 7);
        }
      }
      if ( *((_DWORD *)v1 + 5) <= 1u )
      {
        v10 = *((_DWORD *)v1 + 16);
        if ( v10 != -1 && v10 > v4 )
        {
          v4 = *((_DWORD *)v1 + 16);
        }
      }
      v1 = (_QWORD *)*v1;
    }
    while ( v1 != a1 );
  }
  v11 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
  {
LABEL_26:
    if ( v3 >= 0 )
    {
      return (unsigned int)v3;
    }
    goto LABEL_27;
  }
  if ( v3 >= 0 )
  {
    do
    {
      if ( *((_DWORD *)v11 + 5) <= 1u && *((_DWORD *)v11 + 16) == -1 )
      {
        *((_DWORD *)v11 + 16) = ++v4;
      }
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != a1 );
    goto LABEL_26;
  }
LABEL_27:
  while ( 1 )
  {
    v12 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 == a1 )
    {
      break;
    }
    if ( (_QWORD *)v12[1] != a1 || (v13 = *v12, *(_QWORD **)(*v12 + 8LL) != v12) )
    {
      __fastfail(3u);
    }
    *a1 = v13;
    *(_QWORD *)(v13 + 8) = a1;
    ExFreePool(v12);
  }
  return (unsigned int)v3;
}
