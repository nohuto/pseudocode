/*
 * XREFs of ?GetTriageInfo@@YAXXZ
 * Callers:
 *     FxLibraryCommonCommission
 * Callees:
 *     <none>
 */

void GetTriageInfo(void)
{
  WdfObjectTriageInfo.RawObjectSize = 104;
  unk_1400C7E34 = 8;
  unk_1400C7E38 = 10;
  unk_1400C7E5C = 8LL;
  unk_1400C7E68 = 48;
  unk_1400C7E3C = 32;
  unk_1400C7E48 = 64;
  WdfContextTriageInfo.HeaderSize = 64;
  unk_1400C7E64 = 32;
  WdfContextTypeTriageInfo.TypeInfoSize = 40;
  WdfFwdProgressTriageInfo.ReservedRequestList = 40;
  *(_QWORD *)&WdfIrpQueueTriageInfo.IrpQueueSize = 40LL;
  unk_1400C7DBC = 120;
  unk_1400C7DCC = 120;
  unk_1400C7E40 = 72;
  unk_1400C7E44 = 16;
  unk_1400C7E14 = 16;
  unk_1400C7E18 = 8;
  WdfQueueTriageInfo.QueueSize = 936;
  unk_1400C7DEC = 192;
  unk_1400C7DF0 = 232;
  unk_1400C7DF4 = 272;
  unk_1400C7DF8 = 288;
  unk_1400C7DFC = 128;
  unk_1400C7E00 = 352;
  unk_1400C7E24 = 56;
  unk_1400C7E28 = 72;
  unk_1400C7DE0 = 168;
  unk_1400C7DE4 = 144;
  WdfRequestTriageInfo.RequestSize = 360;
  unk_1400C7DC0 = 152;
  unk_1400C7DC4 = 288;
  unk_1400C7DC8 = 304;
  unk_1400C7DD0 = 320;
  WdfDeviceTriageInfo.DeviceInitSize = 944;
  unk_1400C7E0C = 136;
  WdfIrpTriageInfo = (_WDFIRP_TRIAGE_INFO)8LL;
}
