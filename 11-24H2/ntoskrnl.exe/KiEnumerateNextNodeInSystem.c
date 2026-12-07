/*
 * XREFs of KiEnumerateNextNodeInSystem
 * Callers:
 *     KiChooseTargetProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall KiEnumerateNextNodeInSystem(unsigned __int16 *a1, _QWORD *a2)
{
  int v3; // edx
  __int64 v4; // rax
  int v6; // r10d
  int v7; // r9d

  v3 = *a1;
  if ( a1[1] )
  {
    v6 = (unsigned __int16)KeNumberNodes;
    v7 = *((_DWORD *)a1 + 1) + 1;
    *((_DWORD *)a1 + 1) = v7;
    if ( v7 == v6 )
    {
      goto LABEL_7;
    }
    v4 = *(unsigned int *)(qword_140E2DC50 + 4LL * (unsigned int)(v7 + v6 * v3));
  }
  else
  {
    v4 = *a1;
    a1[1] = 1;
  }
  if ( (_DWORD)v4 != -1 )
  {
    *a2 = KeNodeBlock[v4];
    return 0LL;
  }
LABEL_7:
  *a1 = -1;
  return 2147483674LL;
}
