/*
 * XREFs of ?GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z @ 0x1800E23E0
 * Callers:
 *     TestReport @ 0x180120F50 (TestReport.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::GetReportingHash(tip2::details *this, const struct TipReportingInfo *a2)
{
  int v2; // r10d
  unsigned int v3; // edx
  int v4; // eax
  _BYTE *v5; // rcx
  int v7; // eax

  v2 = *((unsigned __int8 *)this + 40);
  v3 = 16777619
     * (((*((_DWORD *)this + 9) & 0x400) != 0) ^ (16777619
                                                * (*((unsigned __int16 *)this + 21) ^ (16777619
                                                                                     * (v2 ^ (16777619
                                                                                            * (*(_DWORD *)this ^ 0x811C9DC5)))))));
  if ( (_BYTE)v2 == 3 )
  {
    v4 = *((_DWORD *)this + 20);
    if ( v4 < 0 )
    {
      v5 = (_BYTE *)*((_QWORD *)this + 11);
      v3 = 16777619 * (v3 ^ v4);
      if ( v5 )
      {
        while ( *v5 )
        {
          v7 = (char)*v5++;
          v3 = 16777619 * (v3 ^ v7);
        }
      }
    }
  }
  return v3;
}
