/*
 * XREFs of InetStartStackModule @ 0x1401457F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 */

__int64 InetStartStackModule()
{
  struct _KMUTANT *v0; // rax
  unsigned int v1; // ecx

  v0 = (struct _KMUTANT *)NetioAllocateAndInitializeStackBlock(0LL, 1112763977LL);
  v1 = 0;
  InetNscb = v0;
  if ( !v0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_281deca998d43457d537c10e350a8576_Traceguids);
    }
    v1 = -1073741801;
  }
  InetStartedModules |= 4uLL;
  return v1;
}
