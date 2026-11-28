/*
 * XREFs of ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x180335864
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x18033C138 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x1800A6EE8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x180335DC0 (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x180338B10 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
        _QWORD *a1,
        struct IConfirmationInterrupt **a2)
{
  void *v4; // rax
  int v5; // edi
  CByValueConfirmationInterrupt *v6; // rax
  struct IConfirmationInterrupt *v7; // rdx
  CByValueConfirmationInterrupt *v8; // rbx
  CByValueConfirmationInterrupt *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v10 = (CByValueConfirmationInterrupt *)v4;
  if ( v4 )
  {
    v6 = CByValueConfirmationInterrupt::CByValueConfirmationInterrupt((CByValueConfirmationInterrupt *)v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v10, (__int64)v6);
    v11 = 0LL;
    v7 = *a2;
    v8 = v10;
    v5 = CByValueConfirmationInterrupt::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(CByValueConfirmationInterrupt *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
             a1);
      (*(void (__fastcall **)(CByValueConfirmationInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else if ( v8 )
    {
      (*(void (__fastcall **)(CByValueConfirmationInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v11);
  return (unsigned int)v5;
}
