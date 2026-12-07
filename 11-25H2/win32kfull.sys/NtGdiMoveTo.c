/*
 * XREFs of NtGdiMoveTo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepMoveTo@@YAHAEAVXDCOBJ@@HHPEAUtagPOINT@@@Z
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiMoveTo(__int64 a1, int a2, int a3, volatile void *a4)
{
  unsigned int v8; // ebx
  struct tagPOINT Source[2]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v10[14]; // [rsp+30h] [rbp-78h] BYREF

  Source[0] = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  if ( v10[0] )
  {
    v8 = GrepMoveTo((struct XDCOBJ *)v10, a2, a3, Source);
    if ( v8 && a4 )
    {
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a4, Source, 8uLL);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    return v8;
  }
  else
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    return 0LL;
  }
}
