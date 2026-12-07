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
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  signed __int32 LastError; // eax
  DWORD v7; // r9d
  unsigned int v8; // [rsp+20h] [rbp-58h]
  HANDLE v9[5]; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+58h] [rbp-20h] BYREF

  v1 = 0;
  if ( *(&hInstance + 1) )
  {
    CPortClient::CPortClient((CPortClient *)v9);
    if ( (Microsoft_Windows_Dwm_DwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v2, &EstablishKernelRedirection, v3, 1u, &v10);
    }
    v9[2] = *(&hInstance + 1);
    v4 = CPortClient::SendSimpleAsyncRequest(v9, 1073741861);
    v1 = v4;
    if ( v4 < 0 )
    {
      v8 = 356;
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
        v8 = 358;
        if ( (v1 & 0x80000000) == 0 )
        {
          v1 = -2003304445;
        }
        v7 = v1;
        goto LABEL_16;
      }
      v4 = CPortClient::SendSimpleAsyncRequest(v9, 1073741862);
      v1 = v4;
      if ( v4 >= 0 )
      {
LABEL_7:
        CPortClient::~CPortClient((CPortClient *)v9);
        return v1;
      }
      v8 = 360;
    }
    v7 = v4;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140012150, 2LL, v7, v8, 0LL);
    goto LABEL_7;
  }
  return v1;
}
