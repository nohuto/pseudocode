/*
 * XREFs of ?AudioDeviceInterfaceGetContainerId@@YAJPEBGPEAU_GUID@@@Z
 * Callers:
 *     s_ccCreateHandsfreeHidFileFromAudioId
 * Callees:
 *     __security_check_cookie
 *     memcmp_0
 */

__int64 __fastcall AudioDeviceInterfaceGetContainerId(const unsigned __int16 *a1, struct _GUID *a2)
{
  int ObjectProperties; // eax
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v9; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h] BYREF
  __int128 Buf1; // [rsp+50h] [rbp-19h] BYREF
  DEVPROPKEY v12; // [rsp+60h] [rbp-9h] BYREF
  int v13; // [rsp+74h] [rbp+Bh]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  DEVPROPKEY v15; // [rsp+80h] [rbp+17h]
  int v16; // [rsp+94h] [rbp+2Bh]
  __int64 v17; // [rsp+98h] [rbp+2Fh]

  v12 = DEVPKEY_DeviceInterface_ClassGuid;
  v15 = DEVPKEY_Device_ContainerId;
  v9 = 0;
  v10 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v16 = 0;
  v17 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, (__int64)a1, 0LL, 2LL, (__int64)&v12, (__int64)&v9, (__int64)&v10);
  v4 = v10;
  v5 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v9 < 2 || *(_DWORD *)(v10 + 16) != 4 )
    {
      goto LABEL_19;
    }
    v6 = *(_QWORD *)v10 - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
    if ( *(_QWORD *)v10 == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
    {
      v6 = *(_QWORD *)(v10 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
    }
    if ( !v6
      && *(_DWORD *)(v10 + 32) == 13
      && *(_DWORD *)(v10 + 36) == 16
      && ((Buf1 = *(_OWORD *)*(_QWORD *)(v10 + 40), !memcmp_0(&Buf1, &DEVINTERFACE_AUDIO_CAPTURE, 0x10uLL))
       || !memcmp_0(&Buf1, &DEVINTERFACE_AUDIO_RENDER, 0x10uLL)) )
    {
      if ( *(_DWORD *)(v4 + 64) != 2 )
      {
        goto LABEL_18;
      }
      v7 = *(_QWORD *)(v4 + 48) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
      if ( !v7 )
      {
        v7 = *(_QWORD *)(v4 + 56) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
      }
      if ( !v7 && *(_DWORD *)(v4 + 80) == 13 && *(_DWORD *)(v4 + 84) == 16 )
      {
        v5 = 0;
        *a2 = *(struct _GUID *)*(_QWORD *)(v4 + 88);
      }
      else
      {
LABEL_18:
        v5 = -2147023728;
      }
    }
    else
    {
LABEL_19:
      v5 = -2147024894;
    }
  }
  if ( v4 )
  {
    DevFreeObjectProperties(v9, v4);
  }
  return v5;
}
