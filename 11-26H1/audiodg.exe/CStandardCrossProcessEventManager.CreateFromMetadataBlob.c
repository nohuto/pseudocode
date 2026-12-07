/*
 * XREFs of ?CreateFromMetadataBlob@CStandardCrossProcessEventManager@@UEAAJPEAUCP_EVENT_METADATA_BLOB@@PEAPEAUICrossProcessEvent@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCStandardEvent@@UICrossProcessEvent@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEvent@@$$QEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStandardCrossProcessEventManager::CreateFromMetadataBlob(
        CStandardCrossProcessEventManager *this,
        struct CP_EVENT_METADATA_BLOB *a2,
        struct ICrossProcessEvent **a3)
{
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil::details *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 == 1 )
  {
    v8 = (wil::details *)*((_QWORD *)a2 + 1);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CStandardEvent,ICrossProcessEvent,void *>(a3, &v8);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *(_DWORD *)a2 = 0;
      result = 0LL;
      *((_QWORD *)a2 + 1) = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        73LL,
        (__int64)"avcore\\audiocore\\Engine\\Core\\CrossProcessEngineObjects\\CPStandardEvent.h",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"avcore\\audiocore\\Engine\\Core\\CrossProcessEngineObjects\\CPStandardEvent.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
