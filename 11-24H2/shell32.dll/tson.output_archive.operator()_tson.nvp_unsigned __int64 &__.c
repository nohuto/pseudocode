/*
 * XREFs of ??$?RV?$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall tson::output_archive::operator()<tson::nvp<unsigned __int64 &>>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 *v4; // rax
  char v5; // zf
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v2;
  v4 = (__int64 *)a2[2];
  v5 = *v4 == 0;
  v7 = *v4;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v5, 20) )
  {
    tson::write_buffer::push_back(*(void ***)(a1 + 144), &v7, 8uLL);
  }
  return a1;
}
