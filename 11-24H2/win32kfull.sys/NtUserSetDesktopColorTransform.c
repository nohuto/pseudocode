/*
 * XREFs of NtUserSetDesktopColorTransform
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmAsyncSetDesktopColorTransform
 *     memset_0
 *     RtlCopyFromUser
 */

unsigned __int64 __fastcall NtUserSetDesktopColorTransform(volatile void *Source)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 **v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  void *v7; // rax
  _OWORD Destination[6]; // [rsp+28h] [rbp-E0h] BYREF
  int v10; // [rsp+88h] [rbp-80h]
  __int128 v11[6]; // [rsp+90h] [rbp-78h] BYREF
  int v12; // [rsp+F0h] [rbp-18h]

  memset_0(Destination, 0, 0x64uLL);
  RtlCopyFromUser(Destination, Source, 0x64uLL);
  v11[0] = Destination[0];
  v11[1] = Destination[1];
  v11[2] = Destination[2];
  v11[3] = Destination[3];
  v11[4] = Destination[4];
  v11[5] = Destination[5];
  v12 = v10;
  v4 = *(__int64 ***)(*((_QWORD *)PtiCurrent(v3, v2) + 62) + 8LL);
  v5 = **v4;
  v7 = (void *)ReferenceDwmApiPort(*v4, v6);
  return (unsigned __int64)(unsigned int)~DwmAsyncSetDesktopColorTransform(v7, v5, v11) >> 31;
}
