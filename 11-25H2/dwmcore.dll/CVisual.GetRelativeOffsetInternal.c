/*
 * XREFs of ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 * Callees:
 *     <none>
 */

struct D2D_VECTOR_3F *__fastcall CVisual::GetRelativeOffsetInternal(
        CVisual *this,
        struct D2D_VECTOR_3F *__return_ptr retstr)
{
  FLOAT v2; // eax
  __int64 v4; // r8
  float v5; // ecx
  int *v6; // r8

  if ( (*(_DWORD *)(*((_QWORD *)this + 28) + 4LL) & 0x10000000) != 0 )
  {
    *(_QWORD *)&retstr->x = 0LL;
    retstr->z = 0.0;
    v4 = *((_QWORD *)this + 28);
    v5 = *(float *)(v4 + 12);
    v6 = (int *)(v4 + 12);
    if ( (LODWORD(v5) & 0x7F000000) != 0x4000000 )
    {
      do
      {
        v6 = (int *)((char *)v6 + (LODWORD(v5) & 0xFFFFFF) + 4);
        v5 = *(float *)v6;
      }
      while ( (*v6 & 0x7F000000) != 0x4000000 );
    }
    *(_QWORD *)&retstr->x = *(_QWORD *)(v6 + 1);
    v2 = *((float *)v6 + 3);
  }
  else
  {
    v2 = 0.0;
    *(_QWORD *)&retstr->x = 0LL;
  }
  retstr->z = v2;
  return retstr;
}
