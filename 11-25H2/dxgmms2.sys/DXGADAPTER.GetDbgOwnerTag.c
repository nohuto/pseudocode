/*
 * XREFs of ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 * Callers:
 *     VidSchiReportHwHang
 *     VidSchiResetEngine
 *     VidSchiResetHwEngine
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall DXGADAPTER::GetDbgOwnerTag(DXGADAPTER *this)
{
  unsigned __int64 result; // rax

  result = *((_QWORD *)this + 75);
  if ( !result )
  {
    result = *((_QWORD *)this + 214);
    if ( !result )
    {
      return *((_QWORD *)this + 57);
    }
  }
  return result;
}
