/*
 * XREFs of ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18024F9B0
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180259D40 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x180250300 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::MoveRearrange(CRearrangeBehavior *this, const struct tagPOINT *a2, char a3)
{
  int v5; // r14d
  int v6; // esi
  ULONGLONG TickCount64; // rax
  __int64 v8; // rcx
  float v9; // xmm6_4
  ULONGLONG v10; // rax
  float v11; // xmm6_4
  ULONGLONG v12; // rax
  __int64 v13; // rcx
  float v14; // xmm0_4
  ULONGLONG v15; // rax
  __int64 v16; // rax
  _BYTE v17[8]; // [rsp+28h] [rbp-29h] BYREF
  void *v18; // [rsp+30h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-9h]
  struct tagPOINT v20; // [rsp+50h] [rbp-1h]
  char v21; // [rsp+58h] [rbp+7h]
  char v22; // [rsp+59h] [rbp+8h]
  __int64 v23; // [rsp+60h] [rbp+Fh]
  int v24; // [rsp+68h] [rbp+17h]
  __int64 v25; // [rsp+B8h] [rbp+67h] BYREF

  *(struct tagPOINT *)((char *)this + 60) = *a2;
  *((_BYTE *)this + 111) = a3;
  CRearrangeBehavior::_CheckForAutoScroll(this, a2);
  if ( !*((_BYTE *)this + 50) && *((_BYTE *)this + 111) )
  {
    (*(void (__fastcall **)(CRearrangeBehavior *, __int64 *, _QWORD))(*(_QWORD *)this + 208LL))(
      this,
      &v25,
      *((_QWORD *)this + 5));
    v5 = HIDWORD(v25) - *((_DWORD *)this + 29);
    v6 = v25 - *((_DWORD *)this + 28);
    TickCount64 = GetTickCount64();
    v8 = TickCount64 - *((_QWORD *)this + 15);
    if ( v8 < 0 )
    {
      v10 = v8 & 1 | ((TickCount64 - *((_QWORD *)this + 15)) >> 1);
      v9 = (float)(int)v10 + (float)(int)v10;
    }
    else
    {
      v9 = (float)(int)v8;
    }
    v11 = v9 * 0.40000001;
    v12 = GetTickCount64();
    v13 = v12 - *((_QWORD *)this + 15);
    if ( v13 < 0 )
    {
      v15 = v13 & 1 | ((v12 - *((_QWORD *)this + 15)) >> 1);
      v14 = (float)(int)v15 + (float)(int)v15;
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( (float)((float)(v14 * 0.40000001) * v11) <= (float)(v5 * v5 + v6 * v6)
      || (*(unsigned __int8 (__fastcall **)(CRearrangeBehavior *, const struct tagPOINT *))(*(_QWORD *)this + 216LL))(
           this,
           a2) )
    {
      *((_BYTE *)this + 128) = 1;
    }
    else
    {
      v18 = RearrangeEvent::Rearrange;
      v23 = *((_QWORD *)this + 5);
      v19 = v25;
      v20 = *a2;
      v22 = *((_BYTE *)this + 48);
      v16 = *(_QWORD *)this;
      v21 = 0;
      v24 = 4;
      (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v16 + 200))(this, v17);
    }
    *((_QWORD *)this + 14) = v25;
  }
  *((_QWORD *)this + 15) = GetTickCount64();
}
