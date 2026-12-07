/*
 * XREFs of ?CaptureDxgkRingBuffer@CFailFastInScope@@AEAAXXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilWerRegisterMemoryBlock@@YAXPEBXI@Z
 *     memmove_0
 */

void __fastcall CFailFastInScope::CaptureDxgkRingBuffer(CFailFastInScope *this)
{
  int v2; // eax
  int v3; // ebx
  signed __int32 v4; // ebx
  void *v5; // rcx
  unsigned int *v6; // rax
  unsigned int v7; // eax
  _DWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  unsigned int *v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+48h] [rbp-10h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v11 = 9LL;
  *((_QWORD *)this + 1) = 0LL;
  v14 = 0;
  v10 = 0LL;
  v13 = 4LL;
  v12 = &v14;
  v2 = D3DKMTEscape((__int64)&v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return;
  }
  if ( v2 != -2147483643 )
  {
    v7 = 3749;
    goto LABEL_3;
  }
  v14 += 1028;
  v6 = (unsigned int *)operator new[](v14);
  *((_QWORD *)this + 1) = v6;
  if ( !v6 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xEACu, 0LL);
LABEL_4:
    v5 = (void *)*((_QWORD *)this + 1);
    if ( v5 )
    {
      operator delete(v5);
      *((_QWORD *)this + 1) = 0LL;
    }
    return;
  }
  LODWORD(v13) = v14;
  v12 = v6;
  LODWORD(v11) = 9;
  *v6 = v14 - 4;
  v3 = D3DKMTEscape((__int64)&v10);
  if ( v3 < 0 )
  {
    v7 = 3765;
LABEL_3:
    v4 = v3 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, v7, 0LL);
    if ( v4 >= 0 )
    {
      return;
    }
    goto LABEL_4;
  }
  v8 = (_DWORD *)*((_QWORD *)this + 1);
  v9 = (unsigned int)(*v8 + 4);
  v14 = v9;
  if ( (unsigned int)v9 > 0x2000 )
  {
    memmove_0(v8, (char *)v8 + v9 - 0x2000, 0x2000uLL);
    LODWORD(v9) = 0x2000;
    **((_DWORD **)this + 1) = 8188;
    v14 = 0x2000;
  }
  MilWerRegisterMemoryBlock(*((const void **)this + 1), v9);
}
