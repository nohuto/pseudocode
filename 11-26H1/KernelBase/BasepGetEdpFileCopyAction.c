/*
 * XREFs of BasepGetEdpFileCopyAction @ 0x18011986C
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     BasepRemoteFile @ 0x180104420 (BasepRemoteFile.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18012960C (BasepBaseCopyStreamStartActivity.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall BasepGetEdpFileCopyAction(
        void *a1,
        __int64 a2,
        int a3,
        void *a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        int *a8,
        _DWORD *a9,
        LPGUID ActivityId)
{
  int v11; // ebx
  int v12; // esi
  int v13; // eax
  int EnterpriseActionForCopy; // eax
  char result; // al
  __int64 v16; // rcx
  int v17; // [rsp+50h] [rbp-108h] BYREF
  int v18; // [rsp+54h] [rbp-104h] BYREF
  int v19; // [rsp+58h] [rbp-100h] BYREF
  int v20; // [rsp+5Ch] [rbp-FCh]
  int v21; // [rsp+60h] [rbp-F8h]
  int v22; // [rsp+64h] [rbp-F4h]
  __int64 v23; // [rsp+68h] [rbp-F0h] BYREF
  void *v24; // [rsp+70h] [rbp-E8h]
  __int64 v25; // [rsp+78h] [rbp-E0h]
  __int64 v26; // [rsp+80h] [rbp-D8h]
  LPGUID v27; // [rsp+88h] [rbp-D0h]
  _QWORD ProcessInformation[7]; // [rsp+90h] [rbp-C8h] BYREF
  char v29; // [rsp+C8h] [rbp-90h]
  char v30[32]; // [rsp+D0h] [rbp-88h] BYREF
  int *v31; // [rsp+F0h] [rbp-68h]
  __int64 v32; // [rsp+F8h] [rbp-60h]
  int *v33; // [rsp+100h] [rbp-58h]
  __int64 v34; // [rsp+108h] [rbp-50h]

  v24 = a4;
  v22 = a3;
  v26 = a2;
  v25 = a5;
  v27 = ActivityId;
  memset_0(ProcessInformation, 0, 0x40uLL);
  v17 = 0;
  v23 = 0LL;
  v11 = -2147467263;
  v20 = -2147467263;
  v12 = 0;
  v21 = 0;
  *a7 = 0LL;
  *a8 = 0;
  *a9 = 0;
  ProcessInformation[0] = 64LL;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) < 0
    || (v29 & 1) == 0 )
  {
    v12 = BasepRemoteFile(v24);
    v21 = v12;
    v13 = BasepRemoteFile(a1);
    EnterpriseActionForCopy = GetEnterpriseActionForCopy(a1, v24, v26, v25, v22, v13, v12, &v23, &v17);
    v11 = EnterpriseActionForCopy;
    v20 = EnterpriseActionForCopy;
    if ( EnterpriseActionForCopy == -2147467263 )
    {
      v17 = 0;
    }
    else
    {
      if ( EnterpriseActionForCopy < 0 )
        v17 = (a6 & 0x400000) == 0 ? 2 : 0;
      if ( v17 == 2 && (a6 & 0x400000) != 0 )
      {
        v17 = v12 != 0 ? 1 : 3;
        *a9 = 1;
      }
    }
    *a8 = v17;
    *a7 = v23;
  }
  result = v11;
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147467263 )
  {
    if ( ActivityId && !ActivityId[2].Data1 )
      result = BasepBaseCopyStreamStartActivity(ActivityId);
    if ( (unsigned int)dword_1803ADC08 > 5 )
    {
      result = tlgKeywordOn((__int64)&dword_1803ADC08, 0x400000000000LL);
      if ( result )
      {
        v18 = v11;
        v31 = &v18;
        v32 = 4LL;
        v19 = v12;
        v33 = &v19;
        v34 = 4LL;
        return tlgWriteTransfer_EventWriteTransfer(v16, byte_180369A62, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v30);
      }
    }
  }
  return result;
}
