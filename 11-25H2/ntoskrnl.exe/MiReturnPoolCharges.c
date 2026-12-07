/*
 * XREFs of MiReturnPoolCharges
 * Callers:
 *     MiReturnExcessPoolCharges
 *     MiReturnPhysicalPoolPages
 * Callees:
 *     MiReturnCommit
 *     MiReturnResident
 *     MiReturnSystemCharges
 */

__int64 __fastcall MiReturnPoolCharges(unsigned __int64 *a1, int a2, char a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r11

  result = qword_140E3DB18;
  if ( qword_140E3DB18 )
  {
    v6 = a1[3] - a1[1];
    if ( a2 == 2 )
    {
      return MiReturnSystemCharges((__int64)&MiSystemPartition, v6, v6, (a3 & 4) != 0 ? 14 : 4);
    }
    else
    {
      MiReturnCommit((__int64)&MiSystemPartition, v6, 0);
      result = MiReturnResident((__int64)&MiSystemPartition, *a1);
      v7 = -(__int64)a1[3];
      if ( a2 )
      {
        _InterlockedAdd64(&qword_140E37850, v7);
      }
      else
      {
        _InterlockedAdd64(&qword_140E37848, v7);
      }
    }
  }
  return result;
}
