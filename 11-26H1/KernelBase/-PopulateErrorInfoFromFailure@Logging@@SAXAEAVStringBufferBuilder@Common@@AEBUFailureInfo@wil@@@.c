/*
 * XREFs of ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x180148AC0
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_d9c6f7efebabcca40610c7132b7da669___::NotifyFailure @ 0x180147DA0 (wil--details--ThreadFailureCallbackFn__lambda_d9c6f7efebabcca40610c7132b7da669___--NotifyFailure.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x180148C04 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 *     ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z @ 0x18015A170 (-InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z @ 0x18015A21C (-InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  Common::StringBuilder::InsertUInt64((Common::StringBuilder *)this, *this[1], *((unsigned int *)a2 + 16));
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
