/*
 * XREFs of ??$SemanticSearchSkippedShortQuery@AEB_KAEB_K@DefViewTelemetry@@SAXAEB_K0@Z @ 0x1802D6360
 * Callers:
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1802EAC68 (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

int __fastcall DefViewTelemetry::SemanticSearchSkippedShortQuery<unsigned __int64 const &,unsigned __int64 const &>(
        __int64 *a1,
        __int64 *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v6 = *a1;
    v16 = 0;
    v13 = 0;
    v9 = v6;
    v14 = &v8;
    v11 = &v9;
    v8 = v5;
    v15 = 8;
    v12 = 8;
    LODWORD(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v4,
                    (unsigned __int8 *)dword_1806BC399,
                    0LL,
                    0LL,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return (int)v4;
}
