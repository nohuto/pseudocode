/*
 * XREFs of ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x180302074
 * Callers:
 *     ??$?4U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802FC09C (--$-4U-$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@.c)
 *     ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18030193C (--1-$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHo.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18034F65C (--1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::UtcDecoderHostApiWrapper *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::UtcDecoderHostApiWrapper::~UtcDecoderHostApiWrapper(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x18);
  }
}
