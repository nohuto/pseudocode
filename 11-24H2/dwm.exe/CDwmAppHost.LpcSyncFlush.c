/*
 * XREFs of ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 * Callers:
 *     ?Run@CDwmAppHost@@QEAAJXZ
 * Callees:
 *     ??0CPortClient@@QEAA@I@Z
 *     ??1CPortClient@@UEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 */

__int64 __fastcall CDwmAppHost::LpcSyncFlush(CDwmAppHost *this)
{
  unsigned __int32 v1; // ebx
  __int64 v2; // r9
  signed __int32 v3; // eax
  ULONG_PTR v5; // [rsp+20h] [rbp-68h]
  unsigned int v6; // [rsp+28h] [rbp-60h]
  void *v7; // [rsp+30h] [rbp-58h]
  __int16 v8; // [rsp+38h] [rbp-50h]
  _BYTE v9[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp-28h]
  CDwmAppHost *v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+98h] [rbp+10h] BYREF

  v11 = this;
  v1 = 0;
  if ( *(&hInstance + 1) )
  {
    LODWORD(v11) = 0;
    CPortClient::CPortClient((CPortClient *)v9);
    v10 = (__int64)*(&hInstance + 1);
    v12 = 2147483658LL;
    v3 = CPortClient::SendComplexSyncRequest(
           (CPortClient *)v9,
           0x8000000A,
           (HANDLE *)&v12,
           v2,
           v5,
           v6,
           v7,
           v8,
           (int *)&v11);
    v1 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v3, 0x197u, 0LL);
    }
    CPortClient::~CPortClient((CPortClient *)v9);
  }
  return v1;
}
