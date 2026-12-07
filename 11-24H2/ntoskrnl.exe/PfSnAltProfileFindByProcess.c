/*
 * XREFs of PfSnAltProfileFindByProcess
 * Callers:
 *     PfProcessExitNotification
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     PfSnAltProfileTreeCompareByProcess
 */

__int64 __fastcall PfSnAltProfileFindByProcess(__int64 a1)
{
  __int64 Root; // rbx
  int v3; // edi
  int v4; // eax
  __int64 v5; // rax

  Root = (__int64)Parent.Root;
  if ( (*(_BYTE *)&Parent.0 & 1) != 0 && Parent.Root )
  {
    Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
  }
  v3 = *(_BYTE *)&Parent.0 & 1;
  while ( Root )
  {
    v4 = PfSnAltProfileTreeCompareByProcess(a1, Root);
    if ( v4 >= 0 )
    {
      if ( v4 <= 0 )
      {
        return Root;
      }
      v5 = *(_QWORD *)(Root + 8);
    }
    else
    {
      v5 = *(_QWORD *)Root;
    }
    if ( v3 && v5 )
    {
      Root ^= v5;
    }
    else
    {
      Root = v5;
    }
  }
  return Root;
}
