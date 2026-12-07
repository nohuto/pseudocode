/*
 * XREFs of xxxClientEnableMMCSS
 * Callers:
 *     _lambda_bbff91af9e783be4f941c140b7341766_::_lambda_invoker_cdecl_
 *     RawInputThread
 * Callees:
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientEnableMMCSS(int a1)
{
  int v1; // ebx
  int v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+60h] [rbp+18h] BYREF
  __int64 Destination; // [rsp+68h] [rbp+20h] BYREF

  Source = 0LL;
  v3 = 0;
  v4 = a1;
  EtwTraceBeginCallback(57LL);
  v1 = KeUserModeCallback(57LL, (__int64)&v4, 4LL, (__int64)&Source, (__int64)&v3);
  EtwTraceEndCallback(57LL);
  if ( v1 < 0 || v3 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
