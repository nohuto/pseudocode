/*
 * XREFs of ?Invoke@CDViewEvents@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804E4D40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDViewEvents::Invoke(
        CDViewEvents *this,
        int a2,
        const struct _GUID *a3,
        int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  __int64 v9; // rcx
  _DWORD v11[2]; // [rsp+20h] [rbp-58h] BYREF
  const struct _GUID *v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+30h] [rbp-48h]
  unsigned __int16 v14; // [rsp+34h] [rbp-44h]
  struct tagDISPPARAMS *v15; // [rsp+36h] [rbp-42h]
  struct tagVARIANT *v16; // [rsp+3Eh] [rbp-3Ah]
  struct tagEXCEPINFO *v17; // [rsp+46h] [rbp-32h]
  unsigned int *v18; // [rsp+4Eh] [rbp-2Ah]
  __int64 v19; // [rsp+56h] [rbp-22h]

  v19 = 0LL;
  v11[0] = 0;
  v9 = *((_QWORD *)this + 1);
  v13 = a4;
  v11[1] = a2;
  v12 = a3;
  v14 = a5;
  v15 = a6;
  v16 = a7;
  v17 = a8;
  v18 = a9;
  return IUnknown_CPContainerInvokeIndirect(v9, &DIID_DShellFolderViewEvents, v11);
}
