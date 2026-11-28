/*
 * XREFs of ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x18013FC20
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_d9c6f7efebabcca40610c7132b7da669___::NotifyFailure @ 0x18013ED10 (wil--details--ThreadFailureCallbackFn__lambda_d9c6f7efebabcca40610c7132b7da669___--NotifyFailure.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800AEB38 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x18013FD60 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 *     ?AppendUInt64@StringBuilder@Common@@QEAAJ_K@Z @ 0x1801527FC (-AppendUInt64@StringBuilder@Common@@QEAAJ_K@Z.c)
 *     ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z @ 0x18015293C (-InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall Logging::PopulateErrorInfoFromFailure(unsigned int **this, const struct wil::FailureInfo *a2)
{
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *last_path_segment; // rax
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *((_QWORD *)a2 + 7) )
  {
    memset_0(WideCharStr, 0, 0x208uLL);
    MultiByteToWideChar(0, 0, *((LPCCH *)a2 + 7), -1, WideCharStr, 260);
    last_path_segment = wil::find_last_path_segment(WideCharStr, v4);
    Common::StringBuilder::AppendString((Common::StringBuilder *)this, last_path_segment);
  }
  Common::StringBuilder::AppendString((Common::StringBuilder *)this, L",");
  Common::StringBuilder::AppendUInt64((Common::StringBuilder *)this, *((_DWORD *)a2 + 16));
  Common::StringBuilder::AppendString((Common::StringBuilder *)this, L",");
  Common::StringBuilder::InsertUInt32Hex((Common::StringBuilder *)this, *this[1], *((_DWORD *)a2 + 2));
  Common::StringBuilder::AppendString((Common::StringBuilder *)this, L";");
  if ( *((_QWORD *)a2 + 3) )
  {
    Common::StringBuilder::AppendString((Common::StringBuilder *)this, L"[");
    Common::StringBuilder::AppendString((Common::StringBuilder *)this, *((const unsigned __int16 **)a2 + 3));
    Common::StringBuilder::AppendString((Common::StringBuilder *)this, L"];");
  }
}
