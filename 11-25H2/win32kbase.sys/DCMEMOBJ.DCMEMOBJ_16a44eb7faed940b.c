/*
 * XREFs of ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 * Callers:
 *     GreCreateDisplayDC
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     HmgAlloc
 *     HmgIncrementShareReferenceCount
 *     HmgModifyHandleType
 */

DCMEMOBJ *__fastcall DCMEMOBJ::DCMEMOBJ(DCMEMOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  unsigned int v5; // ebp
  __int64 v8; // rdx
  __int64 v9; // r9
  struct HOBJ__ *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct HOBJ__ *v15; // rbx
  __int64 SessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // r10
  __int64 v19; // r8
  _OWORD *v20; // rax
  _OWORD *v21; // rcx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  _OWORD *v24; // rcx
  _OWORD *v25; // rax
  __int128 v26; // xmm1
  __int64 v27; // rax
  __int64 v28; // rax

  v4 = a4;
  v5 = a3;
  XDCOBJ::XDCOBJ(this, a2, a3, a4);
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 10) = 0;
  if ( v5 <= 2 )
  {
    LOBYTE(v8) = 1;
    v10 = HmgAlloc(2128LL, v8, 17LL, v9);
    *(_QWORD *)this = v10;
    v15 = v10;
    if ( v10 )
    {
      if ( v4 )
      {
        HmgModifyHandleType(*(_QWORD *)v10 | 0x210000LL, v11, v13, v14);
      }
      SessionState = W32GetSessionState(v12, v11, v13, v14);
      v17 = 3LL;
      v18 = 3LL;
      v19 = *(_QWORD *)(SessionState + 88);
      v20 = (_OWORD *)((char *)v15 + 544);
      v21 = (_OWORD *)(v19 + 144);
      do
      {
        *v20 = *v21;
        v20[1] = v21[1];
        v20[2] = v21[2];
        v20[3] = v21[3];
        v20[4] = v21[4];
        v20[5] = v21[5];
        v20[6] = v21[6];
        v20 += 8;
        v22 = v21[7];
        v21 += 8;
        *(v20 - 1) = v22;
        --v18;
      }
      while ( v18 );
      *v20 = *v21;
      v20[1] = v21[1];
      v23 = v21[2];
      *((_QWORD *)v15 + 122) = (char *)v15 + 544;
      v24 = (_OWORD *)(v19 + 584);
      v20[2] = v23;
      v25 = (_OWORD *)((char *)v15 + 80);
      do
      {
        *v25 = *v24;
        v25[1] = v24[1];
        v25[2] = v24[2];
        v25[3] = v24[3];
        v25[4] = v24[4];
        v25[5] = v24[5];
        v25[6] = v24[6];
        v25 += 8;
        v26 = v24[7];
        v24 += 8;
        *(v25 - 1) = v26;
        --v17;
      }
      while ( v17 );
      *v25 = *v24;
      v25[1] = v24[1];
      v25[2] = v24[2];
      v25[3] = v24[3];
      v25[4] = v24[4];
      HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(*(_QWORD *)this + 136LL));
      HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(*(_QWORD *)this + 144LL));
      HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(*(_QWORD *)this + 96LL));
      *((_DWORD *)v15 + 8) = v5;
      *(_QWORD *)((char *)v15 + 36) = 0LL;
      *((_DWORD *)v15 + 11) = 0;
      *((_QWORD *)v15 + 149) = 0LL;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 152LL) = 1179679;
      v27 = *(_QWORD *)this + 176LL;
      *((_QWORD *)v15 + 157) = v27;
      *((_QWORD *)v15 + 174) = v27;
      *((_QWORD *)v15 + 191) = v27;
      *((_QWORD *)v15 + 208) = v27;
      *((_QWORD *)v15 + 220) = 0LL;
      *((_QWORD *)v15 + 218) = 0LL;
      *((_DWORD *)v15 + 438) = 0;
      *(_DWORD *)(*(_QWORD *)this + 2092LL) = -1;
      *(_WORD *)(*(_QWORD *)this + 2088LL) = -1;
      v28 = *(_QWORD *)this;
      *(_QWORD *)(v28 + 1112) = 0LL;
      *(_QWORD *)(v28 + 1120) = 0LL;
      *((_QWORD *)v15 + 142) = 0LL;
      *((_QWORD *)v15 + 259) = 0LL;
      *((_QWORD *)v15 + 260) = 0LL;
      *((_QWORD *)v15 + 6) = a2;
    }
  }
  return this;
}
