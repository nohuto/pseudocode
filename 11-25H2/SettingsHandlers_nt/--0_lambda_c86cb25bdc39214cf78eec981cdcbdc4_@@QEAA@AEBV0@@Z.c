/*
 * XREFs of ??0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z @ 0x1800AB984
 * Callers:
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z @ 0x1800AB9E4 (--0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_45a38bae3e7e9aed955a1f3563777591_@@QEAA@XZ @ 0x1800AE700 (--R_lambda_45a38bae3e7e9aed955a1f3563777591_@@QEAA@XZ.c)
 *     ??R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ @ 0x1800AE860 (--R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ.c)
 *     ??R_lambda_1e9764176e6e8b207732b2fd0c04d028_@@QEAA@XZ @ 0x18023B3E8 (--R_lambda_1e9764176e6e8b207732b2fd0c04d028_@@QEAA@XZ.c)
 *     ??R_lambda_ff17896e6b0a5de70fc9828ef68dc54f_@@QEAA@XZ @ 0x18023B784 (--R_lambda_ff17896e6b0a5de70fc9828ef68dc54f_@@QEAA@XZ.c)
 *     ??R_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@XZ @ 0x180243BC4 (--R_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@XZ.c)
 *     ??R_lambda_2b46d5ee9e541603c9a72039c70a0b7c_@@QEAA@XZ @ 0x180268794 (--R_lambda_2b46d5ee9e541603c9a72039c70a0b7c_@@QEAA@XZ.c)
 *     ??R_lambda_73e6b88a2a6028a57cffb0b98fd45f1c_@@QEAA@XZ @ 0x1802688F4 (--R_lambda_73e6b88a2a6028a57cffb0b98fd45f1c_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180026E20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800AD13C (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800AD330 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *__fastcall _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::_lambda_c86cb25bdc39214cf78eec981cdcbdc4_(
        _lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *this,
        const struct _lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(v4 + 40, v5 + 40);
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  std::string::string((__int64)this + 144, (__int64)a2 + 144);
  return this;
}
