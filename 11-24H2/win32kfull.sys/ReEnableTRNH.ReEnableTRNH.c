/*
 * XREFs of ??0ReEnableTRNH@@QEAA@PEAU_GRETHREAD@@@Z
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 * Callees:
 *     <none>
 */

ReEnableTRNH *__fastcall ReEnableTRNH::ReEnableTRNH(ReEnableTRNH *this, struct _GRETHREAD *a2)
{
  __int64 v2; // rax

  v2 = 0LL;
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  if ( a2 )
  {
    v2 = *((_QWORD *)a2 + 42);
  }
  *((_QWORD *)this + 4) = v2;
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 80) )
    {
      *((_QWORD *)this + 4) = 0LL;
    }
    else
    {
      *(_BYTE *)(v2 + 80) = 1;
    }
  }
  return this;
}
