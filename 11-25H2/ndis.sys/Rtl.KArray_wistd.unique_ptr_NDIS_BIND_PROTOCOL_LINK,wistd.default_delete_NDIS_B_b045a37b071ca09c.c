/*
 * XREFs of ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 * Callers:
 *     ?insertAt@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K$$QEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??0?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??_G?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 */

void __fastcall Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::moveElements(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  __int64 i; // r8
  __int64 v11; // rsi
  unsigned int v12; // edi
  unsigned int v13; // r12d
  __int64 v14; // r9
  __int64 v15; // r9
  unsigned int v16; // r15d
  __int64 v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdi

  if ( a2 != a3 && a4 )
  {
    if ( a2 >= a3 )
    {
      v12 = a3;
      v13 = a2 - a3;
      if ( a3 < a2 )
      {
        v14 = 8LL * a3;
        do
        {
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
            (_QWORD *)(v14 + *(_QWORD *)(a1 + 8)),
            (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * (v12 + v13)));
          ++v12;
          v14 = v15 + 8;
        }
        while ( v12 < a2 );
      }
      v16 = a4 + a3;
      if ( v12 < v16 )
      {
        v17 = 8LL * v12;
        do
        {
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::`scalar deleting destructor'((wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *)(v17 + *(_QWORD *)(a1 + 8)));
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
            (_QWORD *)(v17 + *(_QWORD *)(a1 + 8)),
            (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * (v12 + v13)));
          ++v12;
          v17 += 8LL;
        }
        while ( v12 < v16 );
      }
      v18 = a2 + a4;
      if ( v12 < a2 + a4 )
      {
        v19 = 8LL * v12;
        v20 = v18 - v12;
        do
        {
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::`scalar deleting destructor'((wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *)(v19 + *(_QWORD *)(a1 + 8)));
          v19 += 8LL;
          --v20;
        }
        while ( v20 );
      }
    }
    else
    {
      v8 = a3 + a4;
      v9 = a3 - a2;
      for ( i = a3 + a4 - 1; (unsigned int)i >= *(_DWORD *)(a1 + 4); i = v8 - 1 )
      {
        wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
          (_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i),
          (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * (v8 - v9 - 1)));
        --v8;
      }
      if ( v8 > a3 )
      {
        do
        {
          v11 = v8 - 1;
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::`scalar deleting destructor'((wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *)(8 * v11 + *(_QWORD *)(a1 + 8)));
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
            (_QWORD *)(8 * v11 + *(_QWORD *)(a1 + 8)),
            (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * (v8 - v9 - 1)));
          --v8;
        }
        while ( (unsigned int)v11 > a3 );
      }
      while ( v8 > a2 )
      {
        wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::`scalar deleting destructor'((wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *)(*(_QWORD *)(a1 + 8) + 8LL * --v8));
      }
    }
  }
}
