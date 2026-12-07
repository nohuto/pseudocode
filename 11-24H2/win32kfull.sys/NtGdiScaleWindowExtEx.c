/*
 * XREFs of NtGdiScaleWindowExtEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepScaleWindowExtEx@@YAHAEAVXDCOBJ@@HHHHPEAUtagSIZE@@@Z
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiScaleWindowExtEx(__int64 a1, int a2, int a3, int a4, int a5, ULONG64 a6)
{
  unsigned int v10; // ebx
  volatile void *v11; // rcx
  struct tagSIZE Source[2]; // [rsp+30h] [rbp-88h] BYREF
  DC *v13[14]; // [rsp+40h] [rbp-78h] BYREF

  Source[0] = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
  if ( v13[0] )
  {
    v10 = GrepScaleWindowExtEx(v13, a2, a3, a4, a5, Source);
    if ( v10 )
    {
      v11 = (volatile void *)a6;
      if ( a6 )
      {
        if ( a6 >= MmUserProbeAddress )
        {
          v11 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v11, Source, 8uLL);
      }
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v13);
    return v10;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v13);
    return 0LL;
  }
}
