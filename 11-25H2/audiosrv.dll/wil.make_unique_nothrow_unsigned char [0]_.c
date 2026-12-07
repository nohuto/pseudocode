/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z
 * Callers:
 *     ?OnChannelVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@KPEBMKPEBU_GUID@@@Z
 *     ?OnDisplayNameChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 *     ?OnGroupingParamChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@U_GUID@@PEBU3@@Z
 *     ?OnIconPathChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 *     ?OnStateChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@W4_AudioSessionState@@@Z
 *     ?OnVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@M_NPEBU_GUID@@@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memset_0
 */

_QWORD *__fastcall wil::make_unique_nothrow<unsigned char [0]>(_QWORD *a1, SIZE_T a2)
{
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v4 = operator new[](a2, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, a2);
  }
  else
  {
    v5 = 0LL;
  }
  result = a1;
  *a1 = v5;
  return result;
}
