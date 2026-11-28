/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x1400879DC
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x14007CE78 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ??$?RV?$nvp@AEAJ@tson@@V?$nvp@AEAUansistring_buffer_tag@tson@@@1@V?$nvp@AEAG@1@V21@V?$nvp@AEAI@1@V?$nvp@AEAUstring_buffer_tag@tson@@@1@V21@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@1$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@1@Z @ 0x14007BC80 (--$-RV-$nvp@AEAJ@tson@@V-$nvp@AEAUansistring_buffer_tag@tson@@@1@V-$nvp@AEAG@1@V21@V-$nvp@AEAI@1.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x14008226C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall tson::load_nothrow(tson *this, struct tson::input_archive *a2, struct wil::StoredFailureInfo *a3)
{
  unsigned __int16 v4; // [rsp+40h] [rbp-C0h] BYREF
  int v5; // [rsp+44h] [rbp-BCh] BYREF
  int v6; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v8[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v9[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v10[3]; // [rsp+80h] [rbp-80h] BYREF
  char v11; // [rsp+98h] [rbp-68h]
  _QWORD *v12; // [rsp+A0h] [rbp-60h]
  __int64 v13; // [rsp+A8h] [rbp-58h]
  char v14; // [rsp+B0h] [rbp-50h]
  _QWORD *v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  char v17; // [rsp+C8h] [rbp-38h]
  int *v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+D8h] [rbp-28h] BYREF
  char v20; // [rsp+E0h] [rbp-20h]
  _QWORD *v21; // [rsp+E8h] [rbp-18h]
  const char *v22; // [rsp+F0h] [rbp-10h] BYREF
  char v23; // [rsp+F8h] [rbp-8h]
  unsigned __int16 *v24; // [rsp+100h] [rbp+0h]
  const char *v25; // [rsp+108h] [rbp+8h] BYREF
  char v26; // [rsp+110h] [rbp+10h]
  _QWORD *v27; // [rsp+118h] [rbp+18h]
  const char *v28; // [rsp+120h] [rbp+20h] BYREF
  char v29; // [rsp+128h] [rbp+28h]
  int *v30; // [rsp+130h] [rbp+30h]
  _DWORD v31[6]; // [rsp+140h] [rbp+40h] BYREF
  _WORD *v32; // [rsp+158h] [rbp+58h]
  _BYTE *v33; // [rsp+178h] [rbp+78h]
  int v34; // [rsp+180h] [rbp+80h]
  _BYTE *v35; // [rsp+188h] [rbp+88h]
  _BYTE *v36; // [rsp+1C0h] [rbp+C0h]
  _BYTE v37[128]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v38[256]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v39[256]; // [rsp+360h] [rbp+260h] BYREF
  _WORD v40[256]; // [rsp+460h] [rbp+360h] BYREF

  v9[1] = 128LL;
  v5 = 0;
  v4 = 0;
  v6 = 0;
  v38[0] = 0;
  v37[0] = 0;
  v40[0] = 0;
  v39[0] = 0;
  v10[0] = v38;
  v9[0] = v37;
  v8[0] = v40;
  v7[0] = v39;
  v10[2] = "context";
  v12 = v7;
  v13 = (__int64)"message";
  v15 = v8;
  v16 = (__int64)"type";
  v18 = &v6;
  v19 = (__int64)"module";
  v21 = v9;
  v22 = "line";
  v24 = &v4;
  v25 = "file";
  v27 = v10;
  v28 = "hr";
  v30 = &v5;
  v10[1] = 256LL;
  v8[1] = 256LL;
  v7[1] = 256LL;
  v11 = 7;
  v14 = 7;
  v17 = 4;
  v20 = 6;
  v23 = 4;
  v26 = 4;
  v29 = 2;
  tson::input_archive::operator()<tson::nvp<long &>,tson::nvp<tson::ansistring_buffer_tag &>,tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_buffer_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_buffer_tag &>,tson::nvp<tson::ansistring_buffer_tag &>>(
    this,
    (__int64)&v28,
    (__int64)&v25,
    (__int64)&v22,
    &v19);
  memset_0(v31, 0, 0x98uLL);
  v31[2] = v5;
  v33 = v38;
  v34 = v4;
  v36 = v37;
  v31[0] = v6;
  v32 = v40;
  v35 = v39;
  wil::StoredFailureInfo::SetFailureInfo(a2, (const struct wil::FailureInfo *)v31);
}
