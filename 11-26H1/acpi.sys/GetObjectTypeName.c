/*
 * XREFs of GetObjectTypeName
 * Callers:
 *     AccFieldUnit
 *     Acquire
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     Concat
 *     CopyObjBuffer
 *     DumpObject
 *     DupObjData
 *     ExprOp2_64
 *     FreeData
 *     FreeObjData
 *     Index
 *     NewObjData
 *     ObjTypeSizeOf
 *     PrintObject
 *     ProcessIncDec
 *     ReadField
 *     Release
 *     ResetSignal
 *     Store
 *     ValidateArgTypes
 *     ValidateTarget
 *     Wait
 *     WriteField
 *     WriteObject
 * Callees:
 *     <none>
 */

__int64 __fastcall GetObjectTypeName(int a1)
{
  __int64 result; // rax
  int i; // edx

  result = 0LL;
  for ( i = 0; *((_QWORD *)&unk_140089BC0 + 2 * i + 1); ++i )
  {
    if ( a1 == *((_DWORD *)&unk_140089BC0 + 4 * i) )
    {
      return *((_QWORD *)&unk_140089BC0 + 2 * i + 1);
    }
  }
  return result;
}
