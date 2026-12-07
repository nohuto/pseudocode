/*
 * XREFs of IpSetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllGlobalParameters
 *     IppValidateSetAllGlobalParameters
 */

__int64 __fastcall IpSetAllGlobalParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // r8d
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax

  v4 = *(_DWORD *)(a1 + 52);
  v5 = 0LL;
  v6 = a1;
  if ( !v4 )
  {
    v10 = IppValidateSetAllGlobalParameters(a1);
    v5 = (unsigned int)v10;
    if ( v10 < 0 )
    {
      return (unsigned int)v5;
    }
    a1 = v6;
    goto LABEL_10;
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    v9 = IppValidateSetAllGlobalParameters(a1);
LABEL_11:
    LODWORD(v5) = v9;
    return (unsigned int)v5;
  }
  v8 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v8 )
  {
LABEL_10:
    v9 = IppCommitSetAllGlobalParameters(a1, v5, v8, a4);
    goto LABEL_11;
  }
  if ( (_DWORD)v8 == 1 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  else
  {
    LODWORD(v5) = -1073741811;
  }
  return (unsigned int)v5;
}
