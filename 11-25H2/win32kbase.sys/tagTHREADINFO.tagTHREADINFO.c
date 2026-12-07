/*
 * XREFs of ??0tagTHREADINFO@@QEAA@PEAU_ETHREAD@@@Z
 * Callers:
 *     AllocateW32ThreadImpl
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     SetUnavailableInputSource
 */

tagTHREADINFO *__fastcall tagTHREADINFO::tagTHREADINFO(tagTHREADINFO *this, struct _ETHREAD *a2)
{
  *((_QWORD *)this + 175) = 96LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_DWORD *)this + 134) = 0;
  *(_QWORD *)((char *)this + 1108) = 0LL;
  *(_QWORD *)((char *)this + 1116) = 0LL;
  memset((char *)this + 1408, 0, 0x58uLL);
  *((_QWORD *)this + 202) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 406) = 0;
  *(_QWORD *)((char *)this + 1628) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 409) = 0;
  *((_QWORD *)this + 205) = 0LL;
  *((_QWORD *)this + 206) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 414) = 0;
  *((_QWORD *)this + 208) = 0LL;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 72) = (char *)this + 568;
  *((_QWORD *)this + 71) = (char *)this + 568;
  *((_QWORD *)this + 171) = (char *)this + 1360;
  *((_QWORD *)this + 170) = (char *)this + 1360;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 99) = (char *)this + 784;
  *((_QWORD *)this + 98) = (char *)this + 784;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_DWORD *)this + 450) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)this + 112) = 0;
  *((_QWORD *)this + 154) = (char *)this + 1224;
  *((_QWORD *)this + 153) = (char *)this + 1224;
  *((_DWORD *)this + 152) = 0;
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_DWORD *)this + 230) = 0;
  *((_QWORD *)this + 221) = 0LL;
  *((_DWORD *)this + 310) = 0;
  *((_QWORD *)this + 162) = (char *)this + 1288;
  *((_QWORD *)this + 161) = (char *)this + 1288;
  *((_DWORD *)this + 219) = 1;
  *((_DWORD *)this + 237) = 3;
  *((_DWORD *)this + 101) = 0;
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)((char *)this + 1596) = 0xFFFFFFFFLL;
    *((_QWORD *)this + 198) = 0xFFFFFFFFLL;
    *((_DWORD *)this + 401) = 0;
    *((_DWORD *)this + 398) = 0;
  }
  *((_DWORD *)this + 425) = 0;
  InitializeSListHead((PSLIST_HEADER)this + 73);
  *((_DWORD *)this + 451) = 0;
  *((_QWORD *)this + 227) = 0LL;
  *((_DWORD *)this + 457) = 0;
  SetUnavailableInputSource((_DWORD *)this + 348);
  SetUnavailableInputSource((_DWORD *)this + 364);
  return this;
}
