/*
 * XREFs of ?ValidatePathStream@Path@@YA_NV?$span@$$CBE$0?0@gsl@@@Z
 * Callers:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@$$QEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 * Callees:
 *     <none>
 */

char __fastcall Path::ValidatePathStream(unsigned __int64 *a1)
{
  unsigned __int64 i; // rdx
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax

  for ( i = 0LL; i < *a1; i += v4 )
  {
    v2 = *a1 - i;
    if ( v2 < 8 )
    {
      return 0;
    }
    v3 = a1[1];
    switch ( *(_BYTE *)(v3 + i) )
    {
      case 0:
        goto LABEL_14;
      case 1:
        v4 = 8LL;
        continue;
      case 2:
LABEL_14:
        v4 = 16LL;
        break;
      case 3:
        v4 = 28LL;
        break;
      case 4:
        v4 = 24LL;
        break;
      case 5:
        v4 = 32LL;
        break;
      default:
        return 0;
    }
    if ( v2 < v4 )
    {
      return 0;
    }
  }
  return 1;
}
