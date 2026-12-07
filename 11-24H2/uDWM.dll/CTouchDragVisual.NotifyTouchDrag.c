/*
 * XREFs of ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ?DotProduct@CTouchDragVisualHelper@@SAMPEBUD2D_VECTOR_3F@@0@Z
 *     ?InsertAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJAEBUTOUCH_DRAG_POINT@@I@Z
 *     ?Length@CTouchDragVisualHelper@@SAMPEBUD2D_VECTOR_3F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Normalize@CTouchDragVisualHelper@@SAXPEAUD2D_VECTOR_3F@@@Z
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?Subtract@CTouchDragVisualHelper@@SA?AUD2D_VECTOR_3F@@PEBUD2D_POINT_3F@@0@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CTouchDragVisual::NotifyTouchDrag(CTouchDragVisual *this, const struct tagPOINT *a2)
{
  unsigned __int32 v4; // r12d
  DWORD TickCount; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // esi
  DWORD v9; // r13d
  __int64 *v10; // r15
  __int64 v11; // rax
  char v12; // r14
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  bool v15; // zf
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // xmm1_8
  struct D2D_VECTOR_3F *v19; // rax
  __int64 v20; // xmm2_8
  float v21; // xmm6_4
  __int128 v22; // xmm1
  int v23; // eax
  struct D2D_VECTOR_3F *v24; // rax
  FLOAT z; // ecx
  signed __int32 v26; // eax
  unsigned int v27; // r14d
  __int64 v28; // r13
  float *v29; // rbx
  float v30; // xmm0_4
  __int64 v32; // rdx
  float v33; // xmm0_4
  __int64 v34; // rax
  DWORD v35; // ecx
  DWORD v36; // ecx
  CContactManager *v37; // rcx
  signed __int32 v38; // eax
  __int64 v39; // rax
  __int64 v40; // xmm0_8
  D2D_VECTOR_3F v41; // [rsp+38h] [rbp-79h] BYREF
  __int128 v42; // [rsp+48h] [rbp-69h] BYREF
  struct D2D_VECTOR_3F v43; // [rsp+58h] [rbp-59h] BYREF
  __int128 v44; // [rsp+68h] [rbp-49h] BYREF
  __int64 v45; // [rsp+78h] [rbp-39h]
  int v46; // [rsp+80h] [rbp-31h]
  __int128 v47; // [rsp+88h] [rbp-29h] BYREF
  __int64 v48; // [rsp+98h] [rbp-19h]
  int v49; // [rsp+A0h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+A8h] [rbp-9h] BYREF

  v4 = 0;
  TickCount = GetTickCount();
  v8 = *((_DWORD *)this + 76);
  v9 = TickCount;
  if ( v8
    && (v10 = (__int64 *)((char *)this + 280), v11 = *((_QWORD *)this + 35), *(float *)(v11 + 4) == (float)a2->x)
    && *(float *)(v11 + 8) == (float)a2->y )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
    v10 = (__int64 *)((char *)this + 280);
  }
  if ( v8 )
  {
    v35 = v9 - *(_DWORD *)*v10;
    if ( *((float *)this + 66) > (float)((float)((float)((float)(*(float *)(*v10 + 8) - (float)a2->y)
                                                       * (float)(*(float *)(*v10 + 8) - (float)a2->y))
                                               + (float)((float)(*(float *)(*v10 + 4) - (float)a2->x)
                                                       * (float)(*(float *)(*v10 + 4) - (float)a2->x)))
                                       / (float)(int)(v35 * v35)) )
    {
      v36 = *((_DWORD *)this + 101) + v35;
      *((_DWORD *)this + 101) = v36;
    }
    else
    {
      *((_DWORD *)this + 101) = 0;
      v36 = 0;
    }
    if ( v36 > *((_DWORD *)this + 67) )
    {
      v37 = (CContactManager *)*((_QWORD *)this + 51);
      if ( v37 )
      {
        v38 = CContactManager::NotifyTouchDragVisualComplete(v37, this);
        v4 = v38;
        if ( v38 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v38, 0x69u, 0LL);
          goto LABEL_36;
        }
      }
      *((_DWORD *)this + 101) = 0;
    }
  }
  else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmTouchDragVisual_BeginDraw_Info,
      v6,
      1u,
      &v50);
  }
  if ( v12 )
  {
    v13 = _mm_cvtsi32_si128(a2->x);
    v14 = _mm_cvtsi32_si128(a2->y);
    *(_QWORD *)&v43.x = 0LL;
    v43.z = 0.0;
    v15 = *((_BYTE *)this + 400) == 0;
    HIDWORD(v42) = 1056964608;
    LODWORD(v42) = v9;
    DWORD1(v42) = _mm_cvtepi32_ps(v13).m128_u32[0];
    DWORD2(v42) = _mm_cvtepi32_ps(v14).m128_u32[0];
    if ( v15 || !v8 )
    {
      DynArray<TOUCH_DRAG_POINT,0>::InsertAt((__int64)v10, (unsigned __int64)&v42, v6, v7);
      ++v8;
    }
    else
    {
      v39 = *v10;
      v40 = *(_QWORD *)&v43.x;
      *(_OWORD *)v39 = v42;
      *(_QWORD *)(v39 + 16) = v40;
      *(_DWORD *)(v39 + 24) = 0;
    }
    *((_BYTE *)this + 400) = 0;
    if ( v8 > 1 )
    {
      v16 = *v10;
      v17 = *(_DWORD *)(*v10 + 52);
      v18 = *(_QWORD *)(*v10 + 44);
      v44 = *(_OWORD *)(*v10 + 28);
      v46 = v17;
      v45 = v18;
      v19 = CTouchDragVisualHelper::Subtract(
              (struct D2D_VECTOR_3F *)&v50,
              (const struct D2D_POINT_3F *)((char *)&v42 + 4),
              (const struct D2D_POINT_3F *)((char *)&v44 + 4));
      v20 = *(_QWORD *)&v19->x;
      *(FLOAT *)&v19 = v19->z;
      *(_QWORD *)&v41.x = v20;
      LODWORD(v41.z) = (_DWORD)v19;
      v21 = CTouchDragVisualHelper::Length(&v41);
      if ( v8 <= 2 )
      {
        if ( v21 >= 10.0 )
        {
LABEL_15:
          v26 = CTouchVisual::RegisterGlobalTimer(this);
          v4 = v26;
          if ( v26 >= 0 )
          {
            v27 = 0;
            v28 = 0LL;
            do
            {
              v29 = (float *)*v10;
              if ( v27 )
              {
                v32 = 7LL * (v27 - 1);
                v33 = v29[v32 + 2];
                if ( v27 == v8 - 1 )
                {
                  LODWORD(v43.x) = COERCE_UNSIGNED_INT(v33 - v29[v28 + 2]) ^ _xmm;
                  v30 = v29[v32 + 1] - v29[v28 + 1];
                }
                else
                {
                  v34 = 7LL * (v27 + 1);
                  LODWORD(v43.x) = COERCE_UNSIGNED_INT(v33 - v29[v34 + 2]) ^ _xmm;
                  v30 = v29[v32 + 1] - v29[v34 + 1];
                }
              }
              else
              {
                LODWORD(v43.x) = COERCE_UNSIGNED_INT(v29[2] - v29[9]) ^ _xmm;
                v30 = v29[1] - v29[8];
              }
              v43.z = 0.0;
              v43.y = v30;
              CTouchDragVisualHelper::Normalize(&v43);
              ++v27;
              *(struct D2D_VECTOR_3F *)&v29[v28 + 4] = v43;
              v28 += 7LL;
            }
            while ( v27 < 2 );
            CTouchDragVisualHelper::SmoothTouchDragPath(v10, (__int64)this + 312);
            return v4;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0xA3u, 0LL);
LABEL_36:
          CTouchDragVisual::Stop(this);
          return v4;
        }
      }
      else
      {
        v22 = *(_OWORD *)(v16 + 56);
        v23 = *(_DWORD *)(v16 + 80);
        v48 = *(_QWORD *)(v16 + 72);
        v47 = v22;
        v49 = v23;
        v24 = CTouchDragVisualHelper::Subtract(
                (struct D2D_VECTOR_3F *)&v50,
                (const struct D2D_POINT_3F *)((char *)&v44 + 4),
                (const struct D2D_POINT_3F *)((char *)&v47 + 4));
        z = v24->z;
        *((_QWORD *)this + 46) = *(_QWORD *)&v24->x;
        *((FLOAT *)this + 94) = z;
        CTouchDragVisualHelper::Normalize((struct D2D_VECTOR_3F *)((char *)this + 368));
        if ( (float)((float)(CTouchDragVisualHelper::DotProduct(
                               &v41,
                               (const struct D2D_VECTOR_3F *)((char *)this + 368))
                           / v21)
                   / v21) <= 0.059999999 )
        {
          goto LABEL_15;
        }
      }
      *((_BYTE *)this + 400) = 1;
      goto LABEL_15;
    }
  }
  return v4;
}
