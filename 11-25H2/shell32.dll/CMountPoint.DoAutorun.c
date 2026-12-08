/*
 * XREFs of ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callers:
 *     ?_AutorunPromptThreadProc@@YAKPEAX@Z
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     SHELL32_CMountPoint_DoAutorun
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?Release@CAutoPlayParams@@UEAAKXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 */

void __fastcall CMountPoint::DoAutorun(WCHAR *a1, int a2)
{
  CAutoPlayParams *v4; // rax
  CAutoPlayParams *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+28h] [rbp-20h] BYREF

  v8.Ptr = 0LL;
  if ( (int)CMountPoint::GetMountPoint(a1, 1, &v8) >= 0 )
  {
    v4 = (CAutoPlayParams *)operator new(0x78uLL);
    v5 = v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *(_QWORD *)v4 = &CAutoPlayParams::`vftable';
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 8) = 0LL;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 13) = 0LL;
      *((_QWORD *)v4 + 14) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      if ( (int)CAutoPlayParams::Init(v4, (struct CMountPoint *)v8.Ptr, a1, a2) >= 0 )
      {
        if ( (a2 & 4) != 0 )
        {
          CAutoPlayParams::PromptUser(v5, 83, 0LL);
        }
        else
        {
          CAutoPlayParams::DoAutorun(v5, v6, v7);
        }
      }
      CAutoPlayParams::Release(v5);
    }
    CMountPoint::Release((CMountPoint *)v8.Ptr);
  }
}
