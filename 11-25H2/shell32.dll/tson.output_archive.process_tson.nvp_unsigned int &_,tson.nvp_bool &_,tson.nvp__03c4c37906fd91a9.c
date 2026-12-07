/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAJ@2@V42@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@2@V52@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@111111111$$QEAV?$nvp@AEAJ@1@2$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@31@Z
 * Callers:
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAJ@2@V42@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@2@V52@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@111111111$$QEAV?$nvp@AEAJ@1@2$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@31@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>,tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>,tson::nvp<bool &>>(
        tson::output_archive *this,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v17; // rax
  int *v21; // rax
  char v22; // zf
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // r8
  int v35; // [rsp+20h] [rbp-38h] BYREF

  v17 = *a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)this = v17;
  v21 = (int *)a2[2];
  v22 = *v21 == 0;
  v35 = *v21;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v22, 16) )
  {
    tson::write_buffer::push_back(*((void ***)this + 18), &v35, 4uLL);
  }
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a3, v23);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a4, v24);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a5, v25);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a6, v26);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a7, v27);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a8, v28);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a9, v29);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a10, v30);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a11, v31);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a12, v32);
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a13);
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a14);
  tson::output_archive::process<tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>>(
    this,
    a15);
  tson::output_archive::process<tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>>(
    this,
    a16);
  return tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a17, v33);
}
