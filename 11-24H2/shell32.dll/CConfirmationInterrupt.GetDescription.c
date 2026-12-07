/*
 * XREFs of ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z
 *     __
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CConfirmationInterrupt::GetDescription(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  _QWORD *v4; // rcx
  unsigned __int8 v5; // r8
  int v6; // edi
  __int64 v7; // r8
  unsigned __int16 *v8; // rbx
  int v10; // [rsp+20h] [rbp-39h]
  unsigned __int16 *v11; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v13[80]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0LL;
  if ( _((CConfirmationInterrupt *)((char *)this + 20), STCONFIRM_IN_USE_STREAM) )
  {
    v5 = 0;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v5);
  }
  if ( _(v4, STCONFIRM_IN_USE_STORAGE) )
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
         (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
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
      AddCommas(*((unsigned int *)this + 14), (__int64)v13, 40LL);
      psz = 0LL;
      LocalFree(0LL);
      v8 = v11;
      v6 = SHFormatMessageArgAlloc(1280, v11, 0, 0, (WCHAR *)&psz, v13);
      if ( v6 >= 0 )
      {
        v6 = SHStrDupW(psz, a2);
      }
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
