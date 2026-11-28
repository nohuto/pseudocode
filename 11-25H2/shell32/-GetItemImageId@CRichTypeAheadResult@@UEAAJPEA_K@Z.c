/*
 * XREFs of ?GetItemImageId@CRichTypeAheadResult@@UEAAJPEA_K@Z @ 0x18053C990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::GetItemImageId(CRichTypeAheadResult *this, unsigned __int64 *a2)
{
  __int64 result; // rax

  *a2 = *((_QWORD *)this + 15);
  result = 0LL;
  if ( !*((_QWORD *)this + 15) )
    return 2147500037LL;
  return result;
}
