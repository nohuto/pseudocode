/*
 * XREFs of ??1ConflictInterruptElement@@UEAA@XZ
 * Callers:
 *     ??_GConflictInterruptElement@@UEAAPEAXI@Z
 * Callees:
 *     ??1CollectedConflictTelemetry@@QEAA@XZ
 */

void __fastcall ConflictInterruptElement::~ConflictInterruptElement(ConflictInterruptElement *this)
{
  CollectedConflictTelemetry::~CollectedConflictTelemetry((ConflictInterruptElement *)((char *)this + 200));
  DirectUI::Element::~Element(this);
}
