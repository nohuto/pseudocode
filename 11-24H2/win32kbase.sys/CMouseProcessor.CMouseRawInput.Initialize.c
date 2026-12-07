/*
 * XREFs of ?Initialize@CMouseRawInput@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 * Callers:
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?GetButtonData@CMouseEvent@CMouseProcessor@@UEBAGXZ
 *     ?GetButtonFlags@CMouseEvent@CMouseProcessor@@UEBAGXZ
 *     _guard_dispatch_icall
 */

void __fastcall CMouseProcessor::CMouseRawInput::Initialize(
        CMouseProcessor::CMouseRawInput *this,
        __int64 (__fastcall ***a2)(CMouseProcessor::CMouseEvent *this))
{
  int v4; // ecx
  __int64 (__fastcall **v5)(CMouseProcessor::CMouseEvent *); // rax
  __int64 (__fastcall **v6)(CMouseProcessor::CMouseEvent *); // rcx
  __int64 (__fastcall **v7)(CMouseProcessor::CMouseEvent *); // rcx
  __int64 (__fastcall *v8)(CMouseProcessor::CMouseEvent *); // rax
  __int16 ButtonFlags; // ax
  __int64 (__fastcall *v10)(CMouseProcessor::CMouseEvent *); // rax
  __int16 ButtonData; // ax
  __int16 v12; // dx

  *((_BYTE *)this + 68) = 0;
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0uLL;
  *((_QWORD *)this + 7) = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
  v4 = *((_DWORD *)a2[1] + 32);
  *((_BYTE *)this + 69) = (v4 & 0x10) != 0;
  if ( (v4 & 0x10) == 0 )
  {
    *((_QWORD *)this + 4) = a2[1][12];
    *((_QWORD *)this + 3) = a2[1][11];
    v5 = a2[1];
    *(_OWORD *)((char *)this + 40) = *(_OWORD *)v5;
    *((_QWORD *)this + 7) = v5[2];
    v6 = a2[1];
    *((_DWORD *)this + 3) = *((_DWORD *)v6 + 12) + *((_DWORD *)v6 + 20);
    LODWORD(v5) = *((_DWORD *)v6 + 13) + *((_DWORD *)v6 + 21);
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 4) = (_DWORD)v5;
    v7 = a2[1];
    if ( ((_DWORD)v7[16] & 0x20) != 0 && ((*((_DWORD *)v7 + 30) - 4) & 0xFFFFFFFB) == 0 )
    {
      LODWORD(v7) = (unsigned __int8)*((_DWORD *)v7 + 10) | 0xFF515700;
    }
    else
    {
      v7 = (__int64 (__fastcall **)(CMouseProcessor::CMouseEvent *))v7[5];
    }
    *((_DWORD *)this + 5) = (_DWORD)v7;
    v8 = **a2;
    if ( v8 == CMouseProcessor::CMouseEvent::GetButtonFlags )
    {
      ButtonFlags = CMouseProcessor::CMouseEvent::GetButtonFlags((CMouseProcessor::CMouseEvent *)a2);
    }
    else
    {
      ButtonFlags = v8((CMouseProcessor::CMouseEvent *)a2);
    }
    *((_WORD *)this + 2) = ButtonFlags;
    v10 = (*a2)[1];
    if ( v10 == CMouseProcessor::CMouseEvent::GetButtonData )
    {
      ButtonData = CMouseProcessor::CMouseEvent::GetButtonData((CMouseProcessor::CMouseEvent *)a2);
    }
    else
    {
      ButtonData = v10((CMouseProcessor::CMouseEvent *)a2);
    }
    *((_WORD *)this + 3) = ButtonData;
    *((_DWORD *)this + 2) = *((_DWORD *)a2[1] + 8);
    v12 = *((_WORD *)a2[1] + 18) & 0xF;
    *(_WORD *)this = v12;
    if ( ((_DWORD)a2[1][16] & 0x200) != 0 )
    {
      *((_DWORD *)this + 3) = 0;
      *((_DWORD *)this + 4) = 0;
      *(_WORD *)this = v12 & 0xFFFC;
    }
    if ( *((_DWORD *)this + 10) )
    {
      *((_DWORD *)this + 16) |= 1u;
    }
    if ( ((_DWORD)a2[1][16] & 0x20) != 0 )
    {
      *((_DWORD *)this + 16) |= 2u;
    }
  }
}
