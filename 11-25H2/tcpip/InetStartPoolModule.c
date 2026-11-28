/*
 * XREFs of InetStartPoolModule @ 0x1401460E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     PplCreateLookasideList @ 0x140146218 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

__int64 InetStartPoolModule()
{
  unsigned int i; // edi
  __int64 v1; // rsi
  __int64 LookasideList; // rax
  PVOID *v3; // rbx
  ULONG v5; // [rsp+30h] [rbp-28h]

  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
    {
      InetStartedModules |= 2uLL;
      return 0LL;
    }
    v1 = i;
    v5 = *((_DWORD *)&CommonPools + 4 * i + 1);
    LookasideList = PplCreateLookasideList(0, 0, 0, *((unsigned __int8 *)&CommonPools + 16 * i), v5, 1024, v5);
    *((_QWORD *)&CommonPools + 2 * i + 1) = LookasideList;
    if ( !LookasideList )
      break;
  }
  if ( i )
  {
    v3 = (PVOID *)&unk_140229DD8;
    do
    {
      PplDestroyLookasideList(*v3, *((_DWORD *)v3 - 1));
      v3 += 2;
      --v1;
    }
    while ( v1 );
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f8b05492c4853e98da0ddec950931661_Traceguids);
  }
  return 3221225495LL;
}
