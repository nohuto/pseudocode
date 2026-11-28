/*
 * XREFs of GetDataIndexFromFolderType @ 0x1800C5D30
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 */

__int64 __fastcall GetDataIndexFromFolderType(_QWORD *a1, int a2, __int64 a3, int *a4)
{
  int v4; // r10d
  int v6; // ebx
  unsigned int v8; // r11d
  _QWORD *v9; // rcx
  __int64 v10; // rax

  v4 = -1;
  v6 = 0;
  v8 = -2147024809;
  while ( v6 < a2 )
  {
    if ( (unsigned __int8)_(*a1, a3) )
    {
      *a4 = v6;
      return 0;
    }
    v10 = *v9 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
    if ( *v9 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
      v10 = v9[1] - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
    if ( !v10 )
      v4 = v6;
    ++v6;
    a1 += 2;
  }
  if ( v4 != -1 )
  {
    *a4 = v4;
    return 1;
  }
  return v8;
}
