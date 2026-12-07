/*
 * XREFs of ?v_Commit@CTextPropertyControl@@EEAAXXZ
 * Callers:
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?IsVarTypeInteger@@YAHG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTextPropertyControl::v_Commit(CTextPropertyControl *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  int WindowTextLengthW; // eax
  int v5; // esi
  HWND v6; // rcx
  VARTYPE v7; // r9
  BYTE *pData; // xmm1_8
  PROPVARIANT lpString; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 v10; // [rsp+38h] [rbp-18h] BYREF

  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_DWORD *)this + 24) = SendMessageW(v2, 0xB8u, 0LL, 0LL);
    PropVariantClear((PROPVARIANT *)((char *)this + 328));
    v3 = *((_QWORD *)this + 11);
    v10 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v3 + 40LL))(v3, &v10) >= 0 )
    {
      WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 15));
      if ( WindowTextLengthW )
      {
        v5 = WindowTextLengthW + 1;
        memset(&lpString, 0, sizeof(lpString));
        if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>(0LL, 1, WindowTextLengthW + 1, (void **)&lpString.puuid) >= 0 )
        {
          v6 = (HWND)*((_QWORD *)this + 15);
          lpString.vt = 31;
          GetWindowTextW(v6, lpString.bstrVal, v5);
          if ( IsVarTypeInteger(v10) || (unsigned __int16)(v7 - 4) <= 1u )
          {
            PropVariantChangeType((PROPVARIANT *)((char *)this + 328), &lpString, 16, v7);
            PropVariantClear(&lpString);
          }
          else
          {
            pData = lpString.bstrblobVal.pData;
            *(_OWORD *)((char *)this + 328) = *(_OWORD *)&lpString.vt;
            *((_QWORD *)this + 43) = pData;
          }
        }
      }
    }
  }
}
