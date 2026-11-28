/*
 * XREFs of ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x180337410
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803398A8 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x18033B918 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CConfirmationInterrupt::GetDescription(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  _QWORD *v4; // rcx
  bool v5; // r8
  int v6; // edi
  __int64 v7; // r8
  unsigned __int16 *v8; // rbx
  int v10; // [rsp+20h] [rbp-39h]
  unsigned __int16 *v11; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v13[80]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0LL;
  if ( _((CConfirmationInterrupt *)((char *)this + 20), &STCONFIRM_IN_USE_STREAM) )
  {
    v5 = 0;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v5);
  }
  if ( _(v4, &STCONFIRM_IN_USE_STORAGE) )
  {
    v5 = 1;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v5);
  }
  v11 = 0LL;
  CoTaskMemFree(0LL);
  v6 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         *((_DWORD *)this + 11),
         v7,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v10,
         (char *)&v11);
  if ( v6 < 0 )
  {
    v8 = v11;
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
    {
      AddCommas(*((unsigned int *)this + 14), v13, 40LL);
      psz = 0LL;
      LocalFree(0LL);
      v8 = v11;
      v6 = SHFormatMessageArgAlloc(1280, v11, 0, 0, (WCHAR *)&psz, v13);
      if ( v6 >= 0 )
        v6 = SHStrDupW(psz, a2);
      LocalFree((HLOCAL)psz);
    }
    else
    {
      v8 = v11;
      v6 = CConfirmationInterrupt::_FormatDescription(this, v11, a2);
    }
  }
  else
  {
    v8 = 0LL;
    *a2 = v11;
  }
  CoTaskMemFree(v8);
  return (unsigned int)v6;
}
