/*
 * XREFs of BasepGetEdpFileCopyAction @ 0x180115A1C
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F70 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     BasepRemoteFile @ 0x180100AF0 (BasepRemoteFile.c)
 *     BasepBaseCopyStreamStartActivity @ 0x180124C30 (BasepBaseCopyStreamStartActivity.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  int v11; // edi
  int v12; // r14d
  int v13; // eax
  int EnterpriseActionForCopy; // eax
  int v15; // ecx
  int v16; // ebx
  char result; // al
  __int64 v18; // rcx
  int v19; // [rsp+50h] [rbp-118h] BYREF
  int v20; // [rsp+54h] [rbp-114h] BYREF
  int v21; // [rsp+58h] [rbp-110h] BYREF
  int v22; // [rsp+5Ch] [rbp-10Ch]
  int v23; // [rsp+60h] [rbp-108h]
  int v24; // [rsp+64h] [rbp-104h]
  _DWORD *v25; // [rsp+68h] [rbp-100h]
  __int64 v26; // [rsp+70h] [rbp-F8h] BYREF
  void *v27; // [rsp+78h] [rbp-F0h]
  __int64 v28; // [rsp+80h] [rbp-E8h]
  __int64 v29; // [rsp+88h] [rbp-E0h]
  LPGUID v30; // [rsp+90h] [rbp-D8h]
  _QWORD ProcessInformation[7]; // [rsp+A0h] [rbp-C8h] BYREF
  char v32; // [rsp+D8h] [rbp-90h]
  char v33[32]; // [rsp+E0h] [rbp-88h] BYREF
  int *v34; // [rsp+100h] [rbp-68h]
  int v35; // [rsp+108h] [rbp-60h]
  int v36; // [rsp+10Ch] [rbp-5Ch]
  int *v37; // [rsp+110h] [rbp-58h]
  int v38; // [rsp+118h] [rbp-50h]
  int v39; // [rsp+11Ch] [rbp-4Ch]

  v27 = a4;
  v24 = a3;
  v29 = a2;
  v28 = a5;
  v25 = a9;
  v30 = ActivityId;
  memset_0(ProcessInformation, 0, 0x40uLL);
  v19 = 0;
  v26 = 0LL;
  v11 = -2147467263;
  v22 = -2147467263;
  v12 = 0;
  v23 = 0;
  *a7 = 0LL;
  *a8 = 0;
  *v25 = 0;
  ProcessInformation[0] = 64LL;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) < 0
    || (v32 & 1) == 0 )
  {
    v12 = BasepRemoteFile(v27);
    v23 = v12;
    v13 = BasepRemoteFile(a1);
    EnterpriseActionForCopy = GetEnterpriseActionForCopy(a1, v27, v29, v28, v24, v13, v12, &v26, &v19);
    v11 = EnterpriseActionForCopy;
    v22 = EnterpriseActionForCopy;
    if ( EnterpriseActionForCopy == -2147467263 )
    {
      v15 = 0;
      v19 = 0;
    }
    else
    {
      v16 = a6 & 0x400000;
      if ( EnterpriseActionForCopy >= 0 )
      {
        v15 = v19;
      }
      else
      {
        v15 = v16 == 0 ? 2 : 0;
        v19 = v15;
      }
      if ( v15 == 2 && v16 )
      {
        v15 = v12 != 0 ? 1 : 3;
        v19 = v15;
        *v25 = 1;
      }
    }
    *a8 = v15;
    *a7 = v26;
  }
  result = v11;
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147467263 )
  {
    if ( ActivityId && !ActivityId[2].Data1 )
      result = BasepBaseCopyStreamStartActivity(ActivityId);
    if ( (unsigned int)dword_1803ACC08 > 5 )
    {
      result = tlgKeywordOn((__int64)&dword_1803ACC08, 0x400000000000LL);
      if ( result )
      {
        v20 = v11;
        v34 = &v20;
        v35 = 4;
        v36 = 0;
        v21 = v12;
        v37 = &v21;
        v38 = 4;
        v39 = 0;
        return tlgWriteTransfer_EventWriteTransfer(v18, byte_1803680DD, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v33);
      }
    }
  }
  return result;
}
