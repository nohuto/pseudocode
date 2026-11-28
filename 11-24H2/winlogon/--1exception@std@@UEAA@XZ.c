/*
 * XREFs of ??1exception@std@@UEAA@XZ @ 0x1400A5D94
 * Callers:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x1400A5D60 (--1ResultException@wil@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
