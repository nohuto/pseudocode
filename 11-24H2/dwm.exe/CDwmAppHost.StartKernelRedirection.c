/*
 * XREFs of ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 * Callers:
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     ??0CPortClient@@QEAA@I@Z
 *     ??1CPortClient@@UEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSimpleAsyncRequest@CPortClient@@QEAAJK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDwmAppHost::StartKernelRedirection(CDwmAppHost *this)
{
  DWORD v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // r8
  signed __int32 v4; // eax
  signed __int32 LastError; // eax
  unsigned int v7; // [rsp+20h] [rbp-58h]
  HANDLE v8[5]; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+58h] [rbp-20h] BYREF

  v1 = 0;
  if ( *(&hInstance + 1) )
  {
    CPortClient::CPortClient((CPortClient *)v8);
    if ( (Microsoft_Windows_Dwm_DwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v2, &EstablishKernelRedirection, v3, 1u, &v9);
    }
    v8[2] = *(&hInstance + 1);
    v4 = CPortClient::SendSimpleAsyncRequest(v8, 1073741861);
    v1 = v4;
    if ( v4 < 0 )
    {
      v7 = 357;
    }
    else
    {
      SetLastError(0);
      if ( !(unsigned int)DwmKernelStartup() )
      {
        LastError = GetLastError();
        v1 = LastError;
        if ( LastError > 0 )
        {
          v1 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( (v1 & 0x80000000) == 0 )
        {
          v1 = -2003304445;
        }
        MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140012150, 2LL, v1, 0x167u, 0LL);
        goto LABEL_7;
      }
      v4 = CPortClient::SendSimpleAsyncRequest(v8, 1073741862);
      v1 = v4;
      if ( v4 >= 0 )
      {
LABEL_7:
        CPortClient::~CPortClient((CPortClient *)v8);
        return v1;
      }
      v7 = 361;
    }
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140012150, 2LL, v4, v7, 0LL);
    goto LABEL_7;
  }
  return v1;
}
