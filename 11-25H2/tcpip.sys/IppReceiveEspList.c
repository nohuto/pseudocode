/*
 * XREFs of IppReceiveEspList
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveEsp
 */

__int64 __fastcall IppReceiveEspList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL);
  do
  {
    result = *(_QWORD *)(v1 + 8);
    if ( !result )
    {
      goto LABEL_5;
    }
    if ( *(int *)(result + 140) < 0 )
    {
      goto LABEL_5;
    }
    v4 = *(unsigned int *)(v1 + 44);
    result = 9 * v4;
    if ( !*(_BYTE *)(v2 + 72 * v4 + 552) )
    {
      goto LABEL_5;
    }
    if ( (_DWORD)v4 != 50 )
    {
      break;
    }
    *(_BYTE *)(v1 + 185) |= 0x80u;
    result = IppReceiveEsp(v1);
LABEL_5:
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
  return result;
}
